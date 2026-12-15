// 功能：向端点请求上下文添加字符串变量；入参 param_1、param_2、param_3、param_4、param_5、param_6，主要调用 aws_endpoints_scope_value_new、aws_endpoints_owning_cursor_from_cursor、aws_hash_table_put、aws_endpoints_scope_value_destroy，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_request_context_add_string
// 地址：0x54e216
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_endpoints_request_context_add_string
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  int local_14;

  local_28 = param_3;
  uStack_24 = param_4;
  local_20 = param_2;
  local_1c = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x2c3);
  }
  iVar1 = aws_endpoints_scope_value_new(param_1,param_3,param_4);
  *(undefined4 *)(iVar1 + 0x10) = 2;
  local_14 = iVar1;
  aws_endpoints_owning_cursor_from_cursor(&local_38,local_1c,param_5,param_6);
  *(undefined4 *)(iVar1 + 0x18) = local_38;
  *(undefined4 *)(iVar1 + 0x1c) = uStack_34;
  *(undefined4 *)(iVar1 + 0x20) = uStack_30;
  iVar1 = aws_hash_table_put(local_20 + 0x10,local_14 + 4,local_14,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    aws_endpoints_scope_value_destroy(local_14);
    uVar2 = FUN_0054c208(0x3c05);
  }
  return uVar2;
}
