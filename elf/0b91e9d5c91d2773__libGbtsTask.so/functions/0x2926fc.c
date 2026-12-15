// 功能：实现 CsrDirFindClose：清理、释放相关资源或注销对象；调用 closedir、CsrPmemFree、__stack_chk_fail，根据条件分支处理。
// 名称：CsrDirFindClose
// 地址：0x2926fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDirFindClose(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  closedir((DIR *)*param_1);
  CsrPmemFree(param_1[1]);
  CsrPmemFree(param_1[2]);
  CsrPmemFree(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
