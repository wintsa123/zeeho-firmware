// 功能：通过过程链接表转发对 png_image_free 的调用。
// 名称：png_image_free
// 地址：0x42054190
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_image_free(void)

{
  png_image_free();
  return;
}
