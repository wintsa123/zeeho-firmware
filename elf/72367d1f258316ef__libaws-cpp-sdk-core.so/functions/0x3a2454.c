// 功能：从 JSON 解析错误回调（39c19a）捕获区取上下文指针，经 3a2df8/3a2e10 两段访问。
// 名称：FUN_003a2454
// 地址：0x3a2454
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a2454(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2dda(param_1);
  uVar1 = FUN_003a2df2(uVar1);
  return uVar1;
}
