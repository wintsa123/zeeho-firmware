// 功能：实现 mcount：处理相关业务逻辑；调用 FUN_41e09fc0，根据条件分支处理，返回处理结果。
// 名称：mcount
// 地址：0x41e0a710
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined8 mcount(undefined4 param_1,undefined4 param_2)

{
  int unaff_r11;
  int unaff_lr;

  if (unaff_r11 != 0 && unaff_lr != 0) {
    FUN_41e09fc0();
  }
  return CONCAT44(param_2,param_1);
}
