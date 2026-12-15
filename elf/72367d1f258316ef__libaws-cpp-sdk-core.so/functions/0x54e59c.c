// 功能：取出已解析端点结果的头部表；入参 param_1、param_2，主要调用 FUN_0054c208，并更新 p1+0x10、p1+0x34 指针对应字段，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_resolved_endpoint_get_headers
// 地址：0x54e59c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_resolved_endpoint_get_headers(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("resolved_endpoint",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x346);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x347);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *param_2 = param_1 + 0x34;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0054c208(0x22);
  }
  return uVar1;
}
