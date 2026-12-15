// 功能：调用 memset 按字节填充内存。
// 名称：aws_task_init
// 地址：0x56f6e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_task_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  memset(param_1,0,0x28);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[7] = param_4;
  return;
}
