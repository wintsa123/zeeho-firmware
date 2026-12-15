// 功能：初始化随机 UUID：把 param_1 处 16 字节空缓冲交给 aws_device_random_buffer 填充，返回随机源调用结果
// 名称：aws_uuid_init
// 地址：0x571b7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_uuid_init(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];

  aws_byte_buf_from_empty_array(auStack_18,param_1,0x10);
  uVar1 = aws_device_random_buffer(auStack_18);
  return uVar1;
}
