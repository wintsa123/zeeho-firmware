// 功能：切换 H1 编码器状态机状态并把 64 位已发送字节进度清零，返回 0
// 名称：FUN_004312bc
// 地址：0x4312bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004312bc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return 0;
}
