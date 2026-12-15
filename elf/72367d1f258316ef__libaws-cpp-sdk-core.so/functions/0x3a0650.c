// 功能：调用器：取捕获上下文并调用 398338，转调其虚表 +0x14 的请求执行路径。
// 名称：FUN_003a0650
// 地址：0x3a0650
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0650(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1ff4(param_1);
  uVar1 = FUN_00398338(uVar1);
  return uVar1;
}
