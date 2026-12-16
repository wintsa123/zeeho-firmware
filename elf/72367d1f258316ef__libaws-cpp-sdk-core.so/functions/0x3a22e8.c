// 功能：从空 JSON 结果回调（39b9f0）捕获区取上下文指针，经 3a2d80/3a2d98 两段访问。
// 名称：FUN_003a22e8
// 地址：0x3a22e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a22e8(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2d4e(param_1);
  uVar1 = FUN_003a2d66(uVar1);
  return uVar1;
}
