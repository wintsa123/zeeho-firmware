// 功能：调用 memset 按字节填充内存。
// 名称：aws_channel_task_init
// 地址：0x4534f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_channel_task_init(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  memset(param_1,0,0x40);
  *(undefined4 *)((int)param_1 + 0x28) = param_2;
  *(undefined4 *)((int)param_1 + 0x2c) = param_3;
  *(undefined4 *)((int)param_1 + 0x30) = param_4;
  return;
}
