// 功能：实现 CsrBtObexNameHeaderIndex：处理相关业务逻辑；调用 FUN_00159890、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtObexNameHeaderIndex
// 地址：0x1599f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexNameHeaderIndex(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_00159890();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
