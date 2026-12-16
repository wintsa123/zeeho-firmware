// 功能：通过过程链接表转发对 direct_free 的调用。
// 名称：direct_free
// 地址：0x1316c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_free(void)

{
  direct_free();
  return;
}
