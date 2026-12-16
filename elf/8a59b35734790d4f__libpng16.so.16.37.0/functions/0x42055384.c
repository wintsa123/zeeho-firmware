// 功能：实现 png_init_io：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x1a8。
// 名称：png_init_io
// 地址：0x42055384
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_init_io(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1a8) = param_2;
  }
  return;
}
