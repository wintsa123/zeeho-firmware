// 功能：调用 htonl 并返回其结果。
// 名称：FUN_00402c00
// 地址：0x402c00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint32_t FUN_00402c00(uint32_t param_1)

{
  uint32_t uVar1;

  uVar1 = htonl(param_1);
  return uVar1;
}
