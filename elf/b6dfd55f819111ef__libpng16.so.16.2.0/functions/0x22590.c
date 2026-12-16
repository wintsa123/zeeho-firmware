// 功能：实现 png_set_sCAL：设置、写入或发送数据；调用 FUN_00015b3c、png_set_sCAL_s、png_warning，使用字符串 "Invalid sCAL height ignored"，根据条件分支处理。
// 名称：png_set_sCAL
// 地址：0x22590
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_sCAL(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  double in_d0;
  double in_d1;
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [20];

  if (0.0 < in_d0) {
    if (0.0 < in_d1) {
      FUN_00015b3c(param_1,auStack_48,0x12,5);
      FUN_00015b3c(param_1,auStack_34,0x12,5);
      png_set_sCAL_s(param_1,param_2,param_3,auStack_48,auStack_34);
      return;
    }
    pcVar1 = "Invalid sCAL height ignored";
  }
  else {
    pcVar1 = "Invalid sCAL width ignored";
  }
  png_warning(param_1,pcVar1);
  return;
}
