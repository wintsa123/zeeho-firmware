// 功能：调用 s2n_sendv_with_offset 并返回其结果。
// 名称：s2n_sendv
// 地址：0x4d8b1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_sendv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = s2n_sendv_with_offset(param_1,param_2,param_3,0,param_4);
  return uVar1;
}
