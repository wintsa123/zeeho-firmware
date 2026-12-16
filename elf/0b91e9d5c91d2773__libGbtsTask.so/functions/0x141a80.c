// 功能：实现 CsrBtSppAppStartActivateExt：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、sprintf、print_hex，使用字符串 "CsrBtSppAppStartActivateExt"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppAppStartActivateExt
// 地址：0x141a80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppStartActivateExt(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  bool bVar17;
  char local_60 [52];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtSppAppStartActivateExt");
  }
  if (param_1 == (undefined4 *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"activeex fail uuid is null");
      uVar9 = 0;
      goto LAB_00141b0c;
    }
  }
  else {
    iVar2 = 0;
    piVar10 = (int *)sppAppInstData;
    do {
      while( true ) {
        iVar14 = *piVar10;
        if (*(char *)(iVar14 + 0x19) == '\0' || *(char *)(iVar14 + 0x19) == '\x05') {
          uVar9 = 1;
          pbVar15 = (byte *)((int)param_1 + -1);
          local_60[0] = '\0';
          local_60[1] = '\0';
          local_60[2] = '\0';
          local_60[3] = '\0';
          local_60[4] = '\0';
          local_60[5] = '\0';
          local_60[6] = '\0';
          local_60[7] = '\0';
          local_60[8] = '\0';
          local_60[9] = '\0';
          local_60[10] = '\0';
          local_60[0xb] = '\0';
          local_60[0xc] = '\0';
          local_60[0xd] = '\0';
          local_60[0xe] = '\0';
          local_60[0xf] = '\0';
          local_60[0x10] = '\0';
          local_60[0x11] = '\0';
          local_60[0x12] = '\0';
          local_60[0x13] = '\0';
          local_60[0x14] = '\0';
          local_60[0x15] = '\0';
          local_60[0x16] = '\0';
          local_60[0x17] = '\0';
          local_60[0x18] = '\0';
          local_60[0x19] = '\0';
          local_60[0x1a] = '\0';
          local_60[0x1b] = '\0';
          local_60[0x1c] = '\0';
          local_60[0x1d] = '\0';
          local_60[0x1e] = '\0';
          local_60[0x1f] = '\0';
          local_60[0x20] = '\0';
          local_60[0x21] = '\0';
          local_60[0x22] = '\0';
          local_60[0x23] = '\0';
          local_60[0x24] = '\0';
          local_60[0x25] = '\0';
          local_60[0x26] = '\0';
          local_60[0x27] = '\0';
          local_60[0x28] = '\0';
          local_60[0x29] = '\0';
          local_60[0x2a] = '\0';
          local_60[0x2b] = '\0';
          local_60[0x2c] = '\0';
          local_60[0x2d] = '\0';
          local_60[0x2e] = '\0';
          local_60[0x2f] = '\0';
          local_60[0x30] = '\0';
          local_60[0x31] = '\0';
          pcVar11 = local_60;
          do {
            pbVar15 = pbVar15 + 1;
            pcVar12 = pcVar11 + 3;
            sprintf(pcVar11,"%02X ",(uint)*pbVar15);
            pcVar11 = pcVar12;
          } while (pcVar12 != local_60 + 0x30);
          *(undefined4 *)(*(int *)(sppAppInstData + iVar2 * 4) + 0x54) = param_2;
          print_hex("active uuid:",param_1,0x10);
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,
                                "GocBtSppAppStartActivateExt index:%d queueId:%d handle:%d uuid:%s",
                                iVar2,*(undefined2 *)(iVar14 + 0x14),*(undefined2 *)(iVar14 + 0x12),
                                local_60);
          }
          DAT_0046db92 = *param_1;
          DAT_0046db96 = param_1[1];
          DAT_0046db9a = param_1[2];
          DAT_0046db9e = param_1[3];
          pcVar12 = (char *)CsrPmemAlloc(0x36);
          memset(pcVar12,0,0x36);
          pcVar11 = pcVar12;
          puVar16 = &DAT_0046db8c;
          do {
            pcVar13 = pcVar11;
            uVar5 = puVar16[1];
            uVar6 = puVar16[2];
            uVar8 = puVar16[3];
            bVar17 = puVar16 != &DAT_0046dbac;
            *(undefined4 *)pcVar13 = *puVar16;
            *(undefined4 *)(pcVar13 + 4) = uVar5;
            *(undefined4 *)(pcVar13 + 8) = uVar6;
            *(undefined4 *)(pcVar13 + 0xc) = uVar8;
            pcVar11 = pcVar13 + 0x10;
            puVar16 = puVar16 + 4;
          } while (bVar17);
          *(undefined4 *)(pcVar13 + 0x10) = s___RFCOMM_SPP_0046dbb6._6_4_;
          *(undefined2 *)(pcVar13 + 0x14) = s___RFCOMM_SPP_0046dbb6._10_2_;
          *(undefined1 *)(iVar14 + 0x18) = 0;
          *(undefined1 *)(iVar14 + 0x19) = 1;
          uVar5 = param_1[2];
          uVar6 = param_1[3];
          uVar8 = *param_1;
          *(undefined4 *)(iVar14 + 0x46) = param_1[1];
          *(undefined4 *)(iVar14 + 0x4a) = uVar5;
          *(undefined4 *)(iVar14 + 0x4e) = uVar6;
          *(undefined4 *)(iVar14 + 0x42) = uVar8;
          puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
          uVar1 = *(undefined2 *)(iVar14 + 0x12);
          puVar4[4] = 0x36;
          puVar4[1] = uVar1;
          puVar4[3] = 0x26;
          *puVar4 = 0x11;
          puVar4[2] = 0;
          *(char **)(puVar4 + 6) = pcVar12;
          iVar2 = ap_get_module();
          *(undefined4 *)(puVar4 + 10) = 0;
          uVar1 = *(undefined2 *)(iVar14 + 0x14);
          if (iVar2 - 0x8701U < 4) {
            uVar7 = 100;
          }
          else {
            uVar7 = 0x74;
          }
          puVar4[8] = uVar7;
          CsrSchedMessagePut(uVar1,0x10b,puVar4);
          goto LAB_00141b0c;
        }
        uVar9 = 0;
        iVar14 = ap_is_log_enable();
        if ((iVar14 == 0) || (iVar14 = get_log_level(), iVar14 < 2)) break;
        iVar14 = iVar2 + 1;
        __android_log_print(4,&DAT_002fd634,"spp state %d:%d",iVar2,*(undefined1 *)(*piVar10 + 0x19)
                           );
        iVar2 = iVar14;
        piVar10 = piVar10 + 1;
        if (iVar14 == 9) goto LAB_00141b04;
      }
      iVar2 = iVar2 + 1;
      piVar10 = piVar10 + 1;
    } while (iVar2 != 9);
LAB_00141b04:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"activeex fail");
      goto LAB_00141b0c;
    }
  }
  uVar9 = 0;
LAB_00141b0c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
