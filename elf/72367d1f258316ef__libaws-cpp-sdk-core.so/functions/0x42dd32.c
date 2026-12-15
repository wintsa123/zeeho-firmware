// 功能：重置 H1 解码器部分状态：把行缓冲长度 offset 4 清零，设置下一阶段解析回调为 param_2，并清空累计值 offset 0x18
// 名称：FUN_0042dd32
// 地址：0x42dd32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042dd32(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
