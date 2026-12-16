// 功能：调用 aws_device_random_buffer_append 并返回其结果。
// 名称：aws_device_random_buffer
// 地址：0x56af84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_device_random_buffer(int *param_1)

{
  undefined4 uVar1;

  uVar1 = aws_device_random_buffer_append(param_1,param_1[2] - *param_1);
  return uVar1;
}
