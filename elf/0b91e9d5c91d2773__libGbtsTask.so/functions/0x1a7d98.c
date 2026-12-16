// 功能：实现 CsrBtCmPropgateSyncDiscIndEvents：执行同步、等待或加解锁操作；调用 FUN_001a784c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropgateSyncDiscIndEvents
// 地址：0x1a7d98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateSyncDiscIndEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_001a784c(param_2,0,0xc,*(undefined2 *)(param_3 + 6),*(undefined4 *)(param_3 + 0xc),
               *(undefined4 *)(param_3 + 0x10),*(undefined1 *)(param_3 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
