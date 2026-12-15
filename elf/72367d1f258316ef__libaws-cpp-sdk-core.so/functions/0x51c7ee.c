// 功能：调用 FUN_00484bca 并返回其结果。
// 名称：FUN_0051c7ee
// 地址：0x51c7ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051c7ee(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00484bca(param_2,*(undefined1 *)(*(int *)(param_1 + 4) + 0xac));
  return uVar1;
}
