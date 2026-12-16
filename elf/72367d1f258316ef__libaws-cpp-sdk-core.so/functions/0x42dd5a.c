// 功能：切换 H1 解码器状态机到指定阶段，同时把行处理回调设为默认的 FUN_0042dac1 并保存阶段参数
// 名称：FUN_0042dd5a
// 地址：0x42dd5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042dd5a(int param_1,undefined4 param_2)

{
  FUN_0042dd32(param_1,0x42dac1);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}
