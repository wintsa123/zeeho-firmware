// 功能：通过过程链接表转发对 png_free 的调用。
// 名称：png_free
// 地址：0x420547c4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_free(void)

{
  png_free();
  return;
}
