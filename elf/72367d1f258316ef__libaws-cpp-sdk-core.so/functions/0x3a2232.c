// 功能：从 JSON 流解析回调（39b932）捕获区取上下文指针，经 3a2d44/3a2d5c 两段访问。
// 名称：FUN_003a2232
// 地址：0x3a2232
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a2232(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2d08(param_1);
  uVar1 = FUN_003a2d20(uVar1);
  return uVar1;
}
