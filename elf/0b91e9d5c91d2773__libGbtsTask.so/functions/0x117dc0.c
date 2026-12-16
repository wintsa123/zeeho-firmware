// 功能：处理 AvReconfigureCfm。
// 名称：handleAvReconfigureCfm
// 地址：0x117dc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvReconfigureCfm(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;

  iVar4 = __stack_chk_guard;
  handleA2dpReconfigureCfm(param_2);
  if ((*(short *)(param_2 + 8) == 0x14) && (*(short *)(param_2 + 6) == -0x8000)) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"Stream successfully reconfigured\n");
    }
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      uVar2 = *(undefined2 *)(param_2 + 6);
      uVar3 = *(undefined2 *)(param_2 + 8);
      uVar7 = getAvErrorString(uVar3,uVar2);
      __android_log_print(4,&DAT_002fd634,
                          "Reconfigure stream rejected, error code 0x%04x (0x%04x): %s\n",uVar2,
                          uVar3,uVar7);
    }
  }
  if ((*(char *)(param_1 + 0x21) == '\0') &&
     (*(char *)((uint)*(byte *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2a) + param_1 +
               0xbc) != '\0')) {
    puVar6 = (undefined2 *)CsrPmemAlloc(8);
    *puVar6 = 0x21;
    puVar6[2] = 400;
    *(undefined1 *)(puVar6 + 3) = *(undefined1 *)(param_2 + 2);
    bVar1 = *(byte *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0xc0) = bVar1 + 1;
    *(byte *)(puVar6 + 1) = bVar1 & 0xf;
    if (iVar4 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a);
      return;
    }
  }
  else if (iVar4 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
