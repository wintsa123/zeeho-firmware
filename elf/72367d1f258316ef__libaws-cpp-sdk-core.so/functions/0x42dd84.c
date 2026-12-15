// 功能：标记 H1 解码器消息完成并触发完成回调：置 offset 0x41 完成标志后调用 offset 0x5c 保存的回调，传入 offset 0x64 的上下文
// 名称：FUN_0042dd84
// 地址：0x42dd84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042dd84(int param_1)

{
  undefined4 uVar1;

  *(undefined1 *)(param_1 + 0x41) = 1;
  uVar1 = (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 100));
  return uVar1;
}
