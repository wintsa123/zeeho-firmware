// 功能：LRU 缓存淘汰回调：释放对应主机地址条目
// 名称：FUN_0045e5c8
// 地址：0x45e5c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045e5c8(int param_1)

{
  if (param_1 != 0) {
    FUN_0045d22a(param_1,*(int *)(param_1 + 0x28) + 0xd8);
    FUN_0045e558(param_1);
  }
  return;
}
