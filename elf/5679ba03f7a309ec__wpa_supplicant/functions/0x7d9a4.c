// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_00025212、FUN_000204c8、FUN_0007d928、strncmp，使用字符串 "/etc/tnc_config"，并访问全局量 LAB_0007d9ca，根据条件分支处理。
// 名称：FUN_0007d9a4
// 地址：0x7d9a4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_0007d9a4(void)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *__ptr;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int local_2c [2];

  piVar1 = (int *)FUN_000252ba(8);
  if (piVar1 != (int *)0x0) {
    pcVar2 = (char *)FUN_00025212("/etc/tnc_config",local_2c);
    if (pcVar2 == (char *)0x0) {
      FUN_000204c8(5,"TNC: Could not open TNC configuration file \'%s\'","/etc/tnc_config");
LAB_0007d9ca:
      FUN_000204c8(5,"TNC: Failed to read TNC configuration");
LAB_0007d9d2:
      FUN_0007d928(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      pcVar7 = pcVar2 + local_2c[0];
      pcVar12 = pcVar2;
      puVar15 = (undefined4 *)0x0;
LAB_0007d9e8:
      if (pcVar12 < pcVar7) {
        for (pcVar9 = pcVar12; ((*pcVar9 != '\n' && (*pcVar9 != '\r')) && (pcVar7 != pcVar9));
            pcVar9 = pcVar9 + 1) {
        }
        *pcVar9 = '\0';
        iVar4 = strncmp(pcVar12,"IMC ",4);
        __ptr = puVar15;
        if (iVar4 == 0) {
          pcVar14 = pcVar12 + 4;
          iVar4 = 0;
          piVar8 = &DAT_001724c0;
          do {
            if (*piVar8 == 0) {
              __ptr = (undefined4 *)FUN_000252ba(0x44);
              if (__ptr == (undefined4 *)0x0) {
                free(pcVar2);
                goto LAB_0007d9ca;
              }
              __ptr[4] = iVar4;
              FUN_000204c8(2,"TNC: Configured IMC: %s",pcVar14);
              pcVar6 = pcVar12 + 5;
              if ((pcVar6 < pcVar9) && (pcVar12[4] == '\"')) {
                pcVar12 = pcVar6;
                goto LAB_0007da9a;
              }
              pcVar12 = "TNC: Ignoring invalid IMC line \'%s\' (no starting quotation mark)";
              goto LAB_0007da7c;
            }
            iVar4 = iVar4 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar4 != 10);
          FUN_000204c8(2,"TNC: Too many IMCs");
        }
        goto LAB_0007da88;
      }
      free(pcVar2);
      for (piVar8 = (int *)*piVar1; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        if (piVar8[2] == 0) {
          pcVar2 = "TNC: No IMC configured";
          uVar3 = 2;
LAB_0007db18:
          FUN_000204c8(uVar3,pcVar2);
LAB_0007db4c:
          FUN_000204c8(5,"TNC: Failed to load IMC \'%s\'",piVar8[1]);
          goto LAB_0007d9d2;
        }
        FUN_000204c8(2,"TNC: Opening IMC: %s (%s)",piVar8[1]);
        iVar4 = dlopen(piVar8[2],1);
        piVar8[3] = iVar4;
        if (iVar4 == 0) {
          uVar10 = piVar8[1];
          uVar11 = piVar8[2];
          uVar3 = dlerror();
          FUN_000204c8(5,"TNC: Failed to open IMC \'%s\' (%s): %s",uVar10,uVar11,uVar3);
          goto LAB_0007db4c;
        }
        iVar5 = dlsym(iVar4,"TNC_IMC_Initialize");
        piVar8[10] = iVar5;
        if (iVar5 == 0) {
          pcVar2 = "TNC: IMC does not export TNC_IMC_Initialize";
LAB_0007db64:
          FUN_000204c8(5,pcVar2);
          pcVar2 = "TNC: Failed to resolve IMC functions";
LAB_0007db6c:
          uVar3 = 5;
          goto LAB_0007db18;
        }
        iVar5 = dlsym(iVar4,"TNC_IMC_BeginHandshake");
        piVar8[0xc] = iVar5;
        if (iVar5 == 0) {
          pcVar2 = "TNC: IMC does not export TNC_IMC_BeginHandshake";
          goto LAB_0007db64;
        }
        iVar5 = dlsym(iVar4,"TNC_IMC_ProvideBindFunction");
        piVar8[0x10] = iVar5;
        if (iVar5 == 0) {
          pcVar2 = "TNC: IMC does not export TNC_IMC_ProvideBindFunction";
          goto LAB_0007db64;
        }
        uVar3 = dlsym(iVar4,"TNC_IMC_NotifyConnectionChange");
        piVar8[0xb] = uVar3;
        uVar3 = dlsym(iVar4,"TNC_IMC_ReceiveMessage");
        piVar8[0xd] = uVar3;
        uVar3 = dlsym(iVar4,"TNC_IMC_BatchEnding");
        piVar8[0xe] = uVar3;
        uVar3 = dlsym(iVar4,"TNC_IMC_Terminate");
        piVar8[0xf] = uVar3;
        FUN_000204c8(2,"TNC: Calling TNC_IMC_Initialize for IMC \'%s\'",piVar8[1]);
        iVar4 = (*(code *)piVar8[10])(piVar8[4],1,1,local_2c);
        FUN_000204c8(2,"TNC: TNC_IMC_Initialize: res=%lu imc_ver=%lu",iVar4,local_2c[0]);
        if (iVar4 != 0) {
LAB_0007dbde:
          pcVar2 = "TNC: Failed to initialize IMC";
          goto LAB_0007db6c;
        }
        FUN_000204c8(2,"TNC: Calling TNC_IMC_ProvideBindFunction for IMC \'%s\'",piVar8[1]);
        iVar4 = (*(code *)piVar8[0x10])(piVar8[4],0x7d38d);
        FUN_000204c8(2,"TNC: TNC_IMC_ProvideBindFunction: res=%lu",iVar4);
        if (iVar4 != 0) goto LAB_0007dbde;
      }
    }
  }
  return piVar1;
  while (pcVar12 = pcVar13, pcVar9 != pcVar13) {
LAB_0007da9a:
    pcVar13 = pcVar12 + 1;
    if (*pcVar12 == '\"') {
      *pcVar12 = '\0';
      FUN_000204c8(2,"TNC: Name: \'%s\'");
      pcVar6 = strdup(pcVar6);
      __ptr[1] = pcVar6;
      if ((pcVar9 <= pcVar13) || (pcVar12[1] != ' ')) {
        FUN_000204c8(5,"TNC: Ignoring invalid IMC line \'%s\' (no space after name)",pcVar14);
        free((void *)__ptr[1]);
        goto LAB_0007da82;
      }
      FUN_000204c8(2,"TNC: IMC file: \'%s\'",pcVar12 + 2);
      pcVar12 = strdup(pcVar12 + 2);
      __ptr[2] = pcVar12;
      (&DAT_001724c0)[__ptr[4]] = __ptr;
      if (puVar15 == (undefined4 *)0x0) {
        *piVar1 = (int)__ptr;
      }
      else {
        *puVar15 = __ptr;
      }
      goto LAB_0007da88;
    }
  }
  pcVar12 = "TNC: Ignoring invalid IMC line \'%s\' (no ending quotation mark)";
LAB_0007da7c:
  FUN_000204c8(5,pcVar12,pcVar14);
LAB_0007da82:
  free(__ptr);
  __ptr = puVar15;
LAB_0007da88:
  pcVar12 = pcVar9 + 1;
  puVar15 = __ptr;
  goto LAB_0007d9e8;
}
