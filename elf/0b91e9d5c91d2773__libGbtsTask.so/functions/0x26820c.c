// 功能：重置 conn_param_cache。
// 名称：reset_conn_param_cache
// 地址：0x26820c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void reset_conn_param_cache(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  while (DAT_0047f39c != (int *)0x0) {
    iVar2 = *DAT_0047f39c;
    CsrPmemFree();
    DAT_0047f39c = (int *)iVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
