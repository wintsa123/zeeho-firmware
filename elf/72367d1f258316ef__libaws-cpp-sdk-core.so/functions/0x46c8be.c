// 功能：取两个数中的较小值用于窗口大小限制
// 名称：FUN_0046c8be
// 地址：0x46c8be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0046c8be(uint param_1,uint param_2)

{
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  return param_1;
}
