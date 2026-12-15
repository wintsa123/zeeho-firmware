// 功能：返回两个 16 位无符号数的较大值：若第一参数小于第二参数则取第二参数。
// 名称：FUN_0056bcc8
// 地址：0x56bcc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ushort FUN_0056bcc8(ushort param_1,ushort param_2)

{
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  return param_1;
}
