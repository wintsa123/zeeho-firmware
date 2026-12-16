// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、hfp_disconnect_all、a2dp_disconnectall，使用字符串 "goc_app"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00034290
// 地址：0x34290
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00034290(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","%s\n","ON_CLOSE_BT");
  }
  uVar5 = 0;
  bt_closed = 1;
  iVar2 = hfp_disconnect_all();
  iVar3 = a2dp_disconnectall();
  if (iVar3 != 0) {
    iVar2 = 1;
  }
  do {
    uVar4 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    iVar3 = spp_disconnect(uVar4);
    if (iVar3 != 0) {
      iVar2 = 1;
    }
  } while (uVar5 != 8);
  if (iVar2 == 0) {
    FUN_00027d18(3);
    CsrUartDrvStop(0);
    FUN_00021644("OK");
    FUN_0001ff20(0);
    if (g_bBtInitFlag == '\0') {
      FUN_00027d18(0);
      is_waiting_start = 1;
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      FUN_00027d18(0);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrSchedTimerSetex(1000000,delay_close_bt_handle + 1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
