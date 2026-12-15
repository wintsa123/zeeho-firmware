// 功能：实现 delay_close_bt_handle：解析输入并执行相应处理流程；调用 FUN_000341d0、FUN_00027d18、FUN_00021644、CsrUartDrvStop、FUN_0001ff20，使用字符串 "OK"，根据条件分支处理。
// 名称：delay_close_bt_handle
// 地址：0x34210
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void delay_close_bt_handle(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_000341d0();
  FUN_00027d18(3);
  FUN_00021644("OK");
  CsrUartDrvStop(0);
  FUN_0001ff20(0);
  if (g_bBtInitFlag == '\0') {
    FUN_00027d18();
    is_waiting_start = 1;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    FUN_00027d18(0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
