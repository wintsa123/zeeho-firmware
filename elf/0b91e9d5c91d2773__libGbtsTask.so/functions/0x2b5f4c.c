// 功能：实现 CsrQueueDestroy：清理、释放相关资源或注销对象；调用 __stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrQueueDestroy
// 地址：0x2b5f4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrQueueDestroy(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_2 = 0;
  *param_3 = *(undefined1 *)(param_1 + 0x14);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree();
  return;
}
