// 功能：从 CRT HttpRequest 回调捕获区（经 3a2a0e）取出请求上下文指针。
// 名称：FUN_003a1490
// 地址：0x3a1490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a1490(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003a2a0e(param_1);
  return *puVar1;
}
