// 功能：实现 png_progressive_combine_row：处理相关业务逻辑；调用 FUN_42063c90，根据条件分支处理。
// 名称：png_progressive_combine_row
// 地址：0x42059d18
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_progressive_combine_row(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0 || param_1 == 0) {
    return;
  }
  FUN_42063c90(param_1,param_2,1);
  return;
}
