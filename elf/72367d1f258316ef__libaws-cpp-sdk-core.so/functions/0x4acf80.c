// 功能：按连接 +0x6b4 的状态机类型选择状态表并返回当前状态
// 名称：FUN_004acf80
// 地址：0x4acf80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004acf80(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x6b4) == 2) {
    iVar1 = 0x67cf8c;
  }
  else {
    iVar1 = 0x674f8c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar1 + *(int *)(param_1 + 0x6a0) * 4);
}
