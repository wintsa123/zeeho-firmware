// 功能：通过过程链接表转发对 aacEncClose 的调用。
// 名称：aacEncClose
// 地址：0x12468
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void aacEncClose(void)

{
  aacEncClose();
  return;
}
