// 功能：初始化默认日志格式器：分配 4 字节保存 param_3 传入的行格式配置，设置 formatter vtable 和 allocator，返回 0
// 名称：aws_log_formatter_init_default
// 地址：0x578636
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_log_formatter_init_default(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)aws_mem_calloc(param_2,1,4);
  *puVar1 = *param_3;
  *param_1 = &DAT_00688204;
  param_1[1] = param_2;
  param_1[2] = puVar1;
  return 0;
}
