// 功能：调用 ntohs 并返回其结果。
// 名称：FUN_0055b6c4
// 地址：0x55b6c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint16_t FUN_0055b6c4(uint16_t param_1)

{
  uint16_t uVar1;

  uVar1 = ntohs(param_1);
  return uVar1;
}
