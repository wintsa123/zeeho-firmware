// 功能：实现 png_set_sCAL_fixed：设置、写入或发送数据；调用 png_warning、FUN_42056320、png_set_sCAL_s，使用字符串 "Invalid sCAL width ignored"，根据条件分支处理。
// 名称：png_set_sCAL_fixed
// 地址：0x420651a4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_sCAL_fixed(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                       int param_5)

{
  undefined1 auStack_40 [20];
  undefined1 auStack_2c [20];

  if (param_4 < 1) {
    png_warning(param_1,"Invalid sCAL width ignored");
    return;
  }
  if (param_5 < 1) {
    png_warning(param_1,"Invalid sCAL height ignored");
    return;
  }
  FUN_42056320(param_1,auStack_40,0x12);
  FUN_42056320(param_1,auStack_2c,0x12,param_5);
  png_set_sCAL_s(param_1,param_2,param_3,auStack_40,auStack_2c);
  return;
}
