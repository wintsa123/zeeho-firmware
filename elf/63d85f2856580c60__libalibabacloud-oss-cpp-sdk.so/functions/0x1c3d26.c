// 功能：调用 __aeabi_l2d 并返回其结果。
// 名称：FUN_001c3d26
// 地址：0x1c3d26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c3d26(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_l2d(param_1,param_2);
  return uVar1;
}
