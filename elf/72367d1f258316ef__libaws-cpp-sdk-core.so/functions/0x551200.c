// 功能：解析端点规则树：遍历 rules 数组递归解析子规则并维护规则列表；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00551200
// 地址：0x551200
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00551200(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x2c3);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rule_node",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x2c4);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rule_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x2c5);
  }
  aws_byte_cursor_from_c_str(&local_28,"rules");
  local_14 = aws_json_value_get_from_object(param_2,local_28,uStack_24);
  if ((local_14 == 0) || (cVar1 = aws_json_value_is_array(local_14), cVar1 != '\x01')) {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c02), 1 < uVar2)) {
      (**(code **)*local_20)(local_20,2,0x3c02,"Rules node is missing or unexpected type.");
    }
    uVar3 = FUN_0054f090(0x3c04);
    return uVar3;
  }
  local_18 = aws_json_get_array_size(local_14);
  FUN_0054f1f4(param_3,param_1,local_18,0x60);
  iVar4 = FUN_0054fbd4(param_1,local_14,param_3,0x551375);
  if (iVar4 == 0) {
    return 0;
  }
  aws_endpoints_rule_data_tree_clean_up(param_3);
  local_1c = (int *)aws_logger_get();
  if ((local_1c != (int *)0x0) && (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c02), 1 < uVar2)
     ) {
    (**(code **)*local_1c)(local_1c,2,0x3c02,"Failed to parse rules.");
  }
  uVar3 = FUN_0054f090(0x3c04);
  return uVar3;
}
