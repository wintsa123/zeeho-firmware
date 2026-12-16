// 功能：创建拥有内存所有权的端点游标；入参 param_1、param_2、param_3，主要调用 aws_string_clone_or_reuse、aws_byte_cursor_from_string，返回处理结果。
// 名称：aws_endpoints_owning_cursor_create
// 地址：0x555b28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_endpoints_owning_cursor_create(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_14;

  local_14 = aws_string_clone_or_reuse(param_2,param_3);
  aws_byte_cursor_from_string(&local_20,local_14);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = local_14;
  return param_1;
}
