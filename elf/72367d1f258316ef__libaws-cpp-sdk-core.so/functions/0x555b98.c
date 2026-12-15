// 功能：复制字节游标并创建拥有所有权的端点游标；入参 param_1、param_2、param_3、param_4，主要调用 aws_string_new_from_cursor、aws_byte_cursor_from_string，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_owning_cursor_from_cursor
// 地址：0x555b98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_endpoints_owning_cursor_from_cursor
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_14;

  local_30 = param_3;
  uStack_2c = param_4;
  local_28 = param_2;
  local_24 = param_1;
  local_14 = aws_string_new_from_cursor(param_2,&local_30);
  aws_byte_cursor_from_string(&local_20,local_14);
  *local_24 = local_20;
  local_24[1] = uStack_1c;
  local_24[2] = local_14;
  return local_24;
}
