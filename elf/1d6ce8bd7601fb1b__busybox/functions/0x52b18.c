// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0008b908、FUN_0008a0fc、FUN_00055750、FUN_0009ecdc，使用字符串 "LINENO="，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_00052b18
// 地址：0x52b18
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00052b18(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *local_1a4;
  uint local_1a0;
  undefined1 auStack_19c [12];
  undefined1 auStack_190 [392];

  puVar1 = (undefined4 *)FUN_000976be(0x1ec);
  DAT_000d9a5c = puVar1;
  puVar1[6] = puVar1 + 0xf;
  puVar1[7] = puVar1 + 0xf;
  puVar1[0x75] = puVar1 + 0x34;
  piVar2 = (int *)FUN_000976be(0x20c);
  DAT_000d9ac4 = piVar2;
  *piVar2 = (int)(piVar2 + 4);
  piVar2[1] = (int)(piVar2 + 5);
  piVar2[3] = 0x1f8;
  piVar2[2] = (int)(piVar2 + 0x83);
  piVar3 = (int *)FUN_000976be(0x160);
  piVar2 = &DAT_000a3ce0;
  piVar8 = piVar3;
  DAT_000d9ac8 = piVar3;
  do {
    piVar9 = piVar8 + 4;
    piVar8[0x2f] = *piVar2;
    piVar8[0x30] = piVar2[1];
    piVar8[0x31] = piVar2[2];
    piVar2 = piVar2 + 3;
    piVar8 = piVar9;
  } while (piVar3 + 0x24 != piVar9);
  iVar4 = FUN_0008b908(piVar3 + 0x53,"LINENO=");
  piVar3[0x48] = iVar4;
  DAT_000d9acc = FUN_000976be(0x9c);
  DAT_000d9b28 = FUN_000976be(0x7c);
  DAT_000d9b50 = (undefined4 *)FUN_000976be(0x420);
  *DAT_000d9b50 = 0x13;
  DAT_000d9b50[1] = 0xffffffff;
  DAT_000d9b50[5] = 0xff;
  local_1a4 = (undefined4 *)0x0;
  iVar4 = FUN_0008a0fc(auStack_190);
  puVar1 = DAT_000d9a5c;
  if (iVar4 != 0) {
    pcVar11 = (char *)&DAT_000d9ad4;
    DAT_000d9b38 = 0;
    DAT_000d9b58 = 0;
    FUN_00055750();
    iVar4 = DAT_000d91bc;
    *(undefined4 *)(DAT_000d91bc + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    puVar1 = &DAT_000d91bc;
    goto LAB_00052c00;
  }
  DAT_000d9a5c[9] = auStack_190;
  uVar5 = FUN_0009ecdc();
  puVar1[2] = uVar5;
  FUN_0004e5a4();
  FUN_00055a64(auStack_19c);
  puVar1 = DAT_000d9a5c;
  pcVar11 = (char *)*param_2;
  local_1a0 = 0;
  if (pcVar11 != (char *)0x0) {
    local_1a0 = (uint)(*pcVar11 == '-');
  }
  DAT_000d9a5c[8] = pcVar11;
  pcVar7 = (char *)((int)puVar1 + 0x3d);
  pcVar11 = pcVar7;
  do {
    pcVar10 = pcVar11 + 1;
    *pcVar11 = '\x02';
    pcVar11 = pcVar10;
  } while (pcVar10 != (char *)(puVar1 + 0x13));
  DAT_000d9ac0 = param_2 + 1;
  iVar4 = FUN_0004edac(1,&local_1a0);
  pcVar11 = (char *)DAT_000d9ac0;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0005546c(1);
  }
  iVar4 = puVar1[5];
  if (*DAT_000d9ac0 == 0) {
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00055e24("%s requires an argument",&DAT_000c69a3);
    }
    *(undefined1 *)((int)puVar1 + 0x43) = 1;
  }
  if ((((puVar1[0x10] & 0xff0000ff) == 0x1000002) && (iVar6 = FUN_0009ed0e(0), iVar6 != 0)) &&
     (iVar6 = FUN_0009ed0e(1), iVar6 != 0)) {
    *(undefined1 *)(puVar1 + 0x10) = 1;
  }
  if (*(char *)((int)puVar1 + 0x41) == '\x02') {
    *(undefined1 *)((int)puVar1 + 0x41) = *(undefined1 *)(puVar1 + 0x10);
  }
  do {
    pcVar10 = pcVar7 + 1;
    if (*pcVar7 == '\x02') {
      *pcVar7 = '\0';
    }
    pcVar7 = pcVar10;
  } while ((char *)(puVar1 + 0x13) != pcVar10);
  if (iVar4 == 0) {
    if (*(char *)((int)puVar1 + 0x43) != '\0') {
      piVar2 = (int *)pcVar11;
      goto LAB_00052e46;
    }
    FUN_0004e4fc(*(int *)pcVar11,0);
    piVar2 = (int *)pcVar11;
  }
  else {
    puVar1[5] = *(int *)pcVar11;
    piVar2 = (int *)((int)pcVar11 + 4);
    if (*(int *)((int)pcVar11 + 4) == 0) goto LAB_00052e46;
  }
  DAT_000d9b2c = *piVar2;
  DAT_000d9a5c[8] = DAT_000d9b2c;
  piVar2 = piVar2 + 1;
LAB_00052e46:
  piVar8 = DAT_000d9ac8;
  DAT_000d9ac8[4] = (int)piVar2;
  piVar2 = piVar2 + -1;
  piVar8[1] = 1;
  piVar8[2] = -1;
  while (piVar2 = piVar2 + 1, *piVar2 != 0) {
    *piVar8 = *piVar8 + 1;
  }
  FUN_0004e6e8();
  if (local_1a0 == 0) goto LAB_00052c7c;
  FUN_00095376("/etc/profile");
LAB_00052c5a:
  iVar4 = FUN_00055ae0(&DAT_000a5e1e);
  if (iVar4 != 0) {
    FUN_00095376("$HOME/.profile");
  }
LAB_00052c7c:
  if (((*(char *)(DAT_000d9a5c + 0x10) != '\0') &&
      (pcVar7 = (char *)FUN_00055ae0(&DAT_000b0913), pcVar7 != (char *)0x0)) && (*pcVar7 != '\0')) {
    FUN_00095376();
  }
  FUN_00055928(auStack_19c);
  do {
    puVar1 = DAT_000d9a5c;
    local_1a4 = (undefined4 *)0x4;
    if (DAT_000d9a5c[5] != 0) {
      FUN_00052a08(DAT_000d9a5c[5],*(char *)((int)DAT_000d9a5c + 0x43) == '\0');
    }
    if ((*(char *)((int)puVar1 + 0x43) == '\0') && (puVar1[5] != 0)) goto LAB_00052c30;
    if (*(char *)(puVar1 + 0x10) != '\0') {
      pcVar11 = "HISTFILE";
      iVar4 = FUN_00055ae0("HISTFILE");
      if (iVar4 == 0) {
        iVar4 = FUN_00055ae0(&DAT_000a5e1e);
        if (iVar4 != 0) {
          puVar1[10] = puVar1[10] + 1;
          puVar1 = (undefined4 *)FUN_00081270(iVar4,".ash_history");
          FUN_000955e2("HISTFILE",puVar1);
          FUN_0008603c(puVar1);
          FUN_0005551c();
          iVar4 = FUN_00055ae0("HISTFILE");
          if (iVar4 != 0) goto LAB_00052cf6;
        }
      }
      else {
LAB_00052cf6:
        DAT_000d9b50[7] = iVar4;
      }
      iVar4 = FUN_00055ae0("HISTFILESIZE");
      if (iVar4 == 0) {
LAB_00052ece:
        iVar4 = 0xff;
      }
      else {
        iVar4 = FUN_0009d462();
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        else if (0xff < iVar4) goto LAB_00052ece;
      }
      DAT_000d9b50[5] = iVar4;
    }
    do {
      FUN_000525ec(1);
LAB_00052c30:
      do {
        FUN_00052ac0();
        do {
          FUN_00051764();
LAB_00052c00:
        } while ((int *)*puVar1 != (int *)pcVar11);
        while (DAT_000d9ac8[5] != 0) {
          FUN_00055ef8(0);
        }
        pcVar11 = (char *)&DAT_000d9b54;
        while (DAT_000d9b54 != 0) {
          FUN_0004ea14(0);
        }
        puVar1 = local_1a4;
      } while ((((DAT_000d9a5c[0xe] == 4) || (local_1a4 == (undefined4 *)0x0)) ||
               (*(char *)(DAT_000d9a5c + 0x10) == '\0')) || (DAT_000d9a5c[3] != 0));
      if (DAT_000d9a5c[0xe] == 0) {
        FUN_00055bfc(&DAT_000d9000);
      }
      FUN_00055928(auStack_19c);
      FUN_00055504();
      if (local_1a4 == (undefined4 *)0x1) goto LAB_00052c5a;
      if (local_1a4 == (undefined4 *)0x2) goto LAB_00052c7c;
    } while (local_1a4 != (undefined4 *)0x3);
  } while( true );
}
