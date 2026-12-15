// 功能：实现 png_free_default：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。
// 名称：png_free_default
// 地址：0x42058e00
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_free_default(int param_1,void *param_2)

{
  if (param_2 == (void *)0x0 || param_1 == 0) {
    return;
  }
  free(param_2);
  return;
}
