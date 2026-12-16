// 功能：通过过程链接表转发对 CsrFileClose 的调用。
// 名称：CsrFileClose
// 地址：0xe7108
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileClose(void)

{
  CsrFileClose();
  return;
}
