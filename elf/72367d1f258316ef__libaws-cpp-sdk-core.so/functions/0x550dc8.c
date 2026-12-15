// 功能：解析端点规则主体：读取 type、reference、endpoint 等字段并填充规则数据；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00550dc8
// 地址：0x550dc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00550dc8(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_4c;
  int iStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x24b);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rule_node",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x24c);
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("data_rule",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x24d);
  }
  *param_3 = param_1;
  aws_byte_cursor_from_c_str(&local_44,&DAT_00634df4);
  local_14 = aws_json_value_get_from_object(param_2,local_44,uStack_40);
  if ((local_14 == 0) || (iVar1 = aws_json_value_is_string(local_14), iVar1 != 0)) {
    param_3[2] = 0;
    aws_json_value_get_string(local_14,param_3 + 4);
  }
  else {
    iVar1 = FUN_0054fda4(local_14,&local_4c);
    if (iVar1 != 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c02), 1 < uVar2)) {
        (**(code **)*local_1c)(local_1c,2,0x3c02,"Failed to parse reference.");
      }
      goto LAB_00551060;
    }
    if (local_4c == 0) {
      param_3[2] = 5;
      iVar1 = FUN_00550154(param_1,local_14,param_3 + 4);
      if (iVar1 != 0) {
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c02), 1 < uVar2)) {
          (**(code **)*local_18)(local_18,2,0x3c02,"Failed to function.");
        }
        goto LAB_00551060;
      }
    }
    else {
      param_3[2] = 4;
      param_3[4] = local_4c;
      param_3[5] = iStack_48;
    }
  }
  aws_byte_cursor_from_c_str(&local_3c,"properties");
  local_20 = aws_json_value_get_from_object(param_2,local_3c,uStack_38);
  if (local_20 != 0) {
    aws_byte_buf_init(param_3 + 10,param_1,0);
    iVar1 = aws_byte_buf_append_json_string(local_20,param_3 + 10);
    if (iVar1 != 0) {
      aws_byte_buf_clean_up(param_3 + 10);
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c02), 1 < uVar2)) {
        (**(code **)*local_24)(local_24,2,0x3c02,"Failed to extract properties.");
      }
      goto LAB_00551060;
    }
  }
  aws_hash_table_init(param_3 + 0xe,param_1,0x14,aws_hash_string,aws_hash_callback_string_eq,
                      aws_hash_callback_string_destroy,0x54fb9b);
  aws_byte_cursor_from_c_str(&local_34,"headers");
  local_28 = aws_json_value_get_from_object(param_2,local_34,uStack_30);
  if ((local_28 == 0) || (iVar1 = FUN_0054fccc(param_1,local_28,param_3 + 0xe,0x550c79), iVar1 == 0)
     ) {
    return 0;
  }
  local_2c = (int *)aws_logger_get();
  if ((local_2c != (int *)0x0) && (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x3c02), 1 < uVar2)
     ) {
    (**(code **)*local_2c)(local_2c,2,0x3c02,"Failed to extract parameters.");
  }
LAB_00551060:
  aws_endpoints_rule_data_endpoint_clean_up(param_3);
  uVar3 = FUN_0054f090(0x3c04);
  return uVar3;
}
