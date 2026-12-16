// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtHoghFindConnById、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattDisconnectReq_struct，使用字符串 "%s CsrBtGattDisconnectReqSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002e7f8c
// 地址：0x2e7f8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e7f8c(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtHoghFindConnById(param_2,param_1);
  if ((iVar2 == 0) || (*(undefined4 *)(iVar2 + 0x2c) = 0, *(char *)(iVar2 + 0x26) != '\x04')) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s CsrBtGattDisconnectReqSend","idleTimeoutHandler");
    }
    uVar4 = CsrBtGattDisconnectReq_struct(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x1c));
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
