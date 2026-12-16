// 功能：实现 CsrMsgConvDeinit：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，操作全局量 DAT_00485c2c，根据条件分支处理，包含循环遍历。
// 名称：CsrMsgConvDeinit
// 地址：0x2b6b84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMsgConvDeinit(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_00485c2c != (int *)0x0) {
    iVar2 = *DAT_00485c2c;
    while (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0xc);
      CsrPmemFree();
    }
    CsrPmemFree(DAT_00485c2c);
    DAT_00485c2c = (int *)0x0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
