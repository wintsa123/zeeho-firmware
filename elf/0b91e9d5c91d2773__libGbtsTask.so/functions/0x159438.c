// 功能：实现 CsrBtObexGetNameOffset：查询、读取或获取所需数据；调用 FUN_0015939c、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtObexGetNameOffset
// 地址：0x159438
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexGetNameOffset(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0015939c();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
