// 功能：通过过程链接表转发对 CsrMutexDestroy 的调用。
// 名称：CsrMutexDestroy
// 地址：0xdd498
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMutexDestroy(void)

{
  CsrMutexDestroy();
  return;
}
