// 功能：清理通道任务调度队列后调用通道的完成回调
// 名称：FUN_004533f6
// 地址：0x4533f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004533f6(int param_1,int param_2,undefined4 param_3)

{
  undefined4 local_1c;

  local_1c = param_3;
  if (*(int *)(param_2 + 0x10) == 3) {
    local_1c = 1;
  }
  FUN_004521e4(param_1 + 0x34);
  (**(code **)(param_1 + 0x28))(param_1,*(undefined4 *)(param_1 + 0x2c),local_1c);
  return;
}
