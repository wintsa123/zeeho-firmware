// 功能：实现 CsrBtSppAppReActive：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、sprintf、print_hex，使用字符串 "sppactive re index:%d,state:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppAppReActive
// 地址：0x141e04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppReActive(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *pcVar12;
  byte *pbVar13;
  bool bVar14;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30 [2];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"sppactive re index:%d,state:%d",param_1,
                        *(undefined1 *)(*(int *)(sppAppInstData + param_1 * 4) + 0x19));
  }
  iVar2 = *(int *)(sppAppInstData + param_1 * 4);
  uVar3 = 0;
  if (*(char *)(iVar2 + 0x19) == '\0') {
    pbVar13 = (byte *)(iVar2 + 0x41);
    local_30[0] = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    pcVar9 = (char *)&local_60;
    do {
      pbVar13 = pbVar13 + 1;
      pcVar10 = pcVar9 + 3;
      sprintf(pcVar9,"%02X ",(uint)*pbVar13);
      pcVar9 = pcVar10;
    } while (pcVar10 != (char *)local_30);
    *(undefined4 *)(*(int *)(sppAppInstData + param_1 * 4) + 0x54) = 0;
    print_hex("reactive uuid:",(undefined4 *)(iVar2 + 0x42),0x10);
    DAT_0046db92 = *(undefined4 *)(iVar2 + 0x42);
    DAT_0046db96 = *(undefined4 *)(iVar2 + 0x46);
    DAT_0046db9a = *(undefined4 *)(iVar2 + 0x4a);
    DAT_0046db9e = *(undefined4 *)(iVar2 + 0x4e);
    pcVar10 = (char *)CsrPmemAlloc(0x36);
    memset(pcVar10,0,0x36);
    puVar11 = &DAT_0046db8c;
    pcVar9 = pcVar10;
    do {
      pcVar12 = pcVar9;
      uVar3 = puVar11[1];
      uVar6 = puVar11[2];
      uVar8 = puVar11[3];
      bVar14 = puVar11 != &DAT_0046dbac;
      *(undefined4 *)pcVar12 = *puVar11;
      *(undefined4 *)(pcVar12 + 4) = uVar3;
      *(undefined4 *)(pcVar12 + 8) = uVar6;
      *(undefined4 *)(pcVar12 + 0xc) = uVar8;
      puVar11 = puVar11 + 4;
      pcVar9 = pcVar12 + 0x10;
    } while (bVar14);
    *(undefined4 *)(pcVar12 + 0x10) = s___RFCOMM_SPP_0046dbb6._6_4_;
    *(undefined2 *)(pcVar12 + 0x14) = s___RFCOMM_SPP_0046dbb6._10_2_;
    *(undefined1 *)(iVar2 + 0x18) = 0;
    *(undefined1 *)(iVar2 + 0x19) = 1;
    puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar1 = *(undefined2 *)(iVar2 + 0x12);
    *puVar4 = 0x11;
    puVar4[4] = 0x36;
    puVar4[1] = uVar1;
    puVar4[3] = 0x26;
    puVar4[2] = 0;
    *(char **)(puVar4 + 6) = pcVar10;
    iVar5 = ap_get_module();
    *(undefined4 *)(puVar4 + 10) = 0;
    uVar1 = *(undefined2 *)(iVar2 + 0x14);
    if (iVar5 - 0x8701U < 4) {
      uVar7 = 100;
    }
    else {
      uVar7 = 0x74;
    }
    puVar4[8] = uVar7;
    CsrSchedMessagePut(uVar1,0x10b,puVar4);
    uVar3 = 1;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
