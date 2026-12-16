// 功能：读取连接管理器统计快照：把状态、空闲连接数、待获取数、待设置数、待连接数、已借出连接数、打开连接数与引用计数复制到输出结构。
// 名称：FUN_00425a64
// 地址：0x425a64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425a64(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x2c);
  param_2[1] = *(undefined4 *)(param_1 + 0x30);
  param_2[2] = *(undefined4 *)(param_1 + 0x54);
  param_2[3] = *(undefined4 *)(param_1 + 100);
  param_2[4] = *(undefined4 *)(param_1 + 0x5c);
  param_2[5] = *(undefined4 *)(param_1 + 0x58);
  param_2[6] = *(undefined4 *)(param_1 + 0x60);
  param_2[7] = *(undefined4 *)(param_1 + 0xd4);
  return;
}
