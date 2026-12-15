// 功能：实现 png_set_rgb_to_gray：设置、写入或发送数据；调用 FUN_4205643c、png_set_rgb_to_gray_fixed，使用字符串 "rgb to gray red coefficient"。
// 名称：png_set_rgb_to_gray
// 地址：0x4205e420
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_rgb_to_gray(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_4205643c(param_1,"rgb to gray red coefficient");
  uVar2 = FUN_4205643c(param_1,"rgb to gray green coefficient");
  png_set_rgb_to_gray_fixed(param_1,param_2,uVar1,uVar2);
  return;
}
