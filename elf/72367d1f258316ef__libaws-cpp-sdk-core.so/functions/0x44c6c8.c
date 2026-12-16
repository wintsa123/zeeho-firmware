// 功能：顺序代理策略的单步成功回调：直接把请求对象和用户数据转交给保存的最终成功回调
// 名称：FUN_0044c6c8
// 地址：0x44c6c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044c6c8(undefined4 param_1,int param_2)

{
  (**(code **)(*(int *)(param_2 + 0xc) + 0x24))
            (param_1,*(undefined4 *)(*(int *)(param_2 + 0xc) + 0x1c));
  return;
}
