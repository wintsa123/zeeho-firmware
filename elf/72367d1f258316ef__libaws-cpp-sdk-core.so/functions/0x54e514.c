// 功能：取出已解析端点结果的属性表；入参 param_1、param_2，主要调用 aws_byte_cursor_from_buf、FUN_0054c208，并更新 p1+0x10、p1+0x24 指针对应字段，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_resolved_endpoint_get_properties
// 地址：0x54e514
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_resolved_endpoint_get_properties(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  int local_14;

  local_18 = param_2;
  local_14 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("resolved_endpoint",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x33a);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_properties",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x33b);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    aws_byte_cursor_from_buf(&local_20,param_1 + 0x24);
    *param_2 = local_20;
    param_2[1] = uStack_1c;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0054c208(0x22);
  }
  return uVar1;
}
