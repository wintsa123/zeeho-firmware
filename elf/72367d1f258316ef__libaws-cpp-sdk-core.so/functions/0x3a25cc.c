// 功能：从空 JSON 结果回调（39c2c0）捕获区取上下文指针，经 3a2e70/3a2e88 两段访问。
// 名称：FUN_003a25cc
// 地址：0x3a25cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a25cc(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2e66(param_1);
  uVar1 = FUN_003a2e7e(uVar1);
  return uVar1;
}
