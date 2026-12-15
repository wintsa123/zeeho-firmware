// 功能：实现 BTSrv_cancelDiscovery：处理相关业务逻辑；调用 cmd_write、__stack_chk_fail，使用字符串 "ST"，根据条件分支处理。
// 名称：BTSrv_cancelDiscovery
// 地址：0x1dcf4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_cancelDiscovery(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"ST",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
