// 功能：从 MakeRequest（39837c）回调捕获区取出上下文指针，组合 3a2c7c 与 3a2c94 访问。
// 名称：FUN_003a20c0
// 地址：0x3a20c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a20c0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2c7c(param_1);
  uVar1 = FUN_003a2c94(uVar1);
  return uVar1;
}
