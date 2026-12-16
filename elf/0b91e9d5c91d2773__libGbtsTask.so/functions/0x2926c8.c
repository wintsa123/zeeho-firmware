// 功能：实现 CsrDirFindNext：查询、读取或获取所需数据；调用 FUN_00291e60、__stack_chk_fail，根据条件分支处理。
// 名称：CsrDirFindNext
// 地址：0x2926c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDirFindNext(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_00291e60();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 1);
  }
  return;
}
