// 功能：解析端点规则 JSON 数组：遍历每个元素并调用返回值回调（用于 values/argv）；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054fbd4
// 地址：0x54fbd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054fbd4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_1c;
  int local_18;
  int *local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0xa3);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("values",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0xa4);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value_node",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0xa5);
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value_fn",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0xa6);
  }
  local_1c = param_1;
  local_18 = param_3;
  iVar1 = aws_json_const_iterate_array(param_2,param_4,&local_1c);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3c02), 1 < uVar2)) {
      (**(code **)*local_14)(local_14,2,0x3c02,"Failed to iterate through array.");
    }
    uVar3 = FUN_0054f090(0x3c04);
  }
  return uVar3;
}
