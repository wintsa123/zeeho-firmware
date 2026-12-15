// 功能：实现 png_set_check_for_invalid_index：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x294。
// 名称：png_set_check_for_invalid_index
// 地址：0x22fcc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_check_for_invalid_index(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x294) = -(uint)(param_2 < 1);
  return;
}
