// 功能：解析端点规则集 JSON：读取 version/serviceId/parameters/rules 并填充规则集对象；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005518f8
// 地址：0x5518f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005518f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_70 = param_3;
  uStack_6c = param_4;
  local_68 = param_2;
  local_64 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x343);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("ruleset",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x344);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_70);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&json)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x345);
  }
  local_14 = aws_json_value_new_from_string(local_64,local_70,uStack_6c);
  if (local_14 == 0) {
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x3c02), 1 < uVar2)) {
      (**(code **)*local_40)(local_40,2,0x3c02,"Failed to parse provided string as json.");
    }
    uVar3 = FUN_0054f090(0x3c04);
    return uVar3;
  }
  *(int *)(local_68 + 0x10) = local_14;
  aws_byte_cursor_from_c_str(&local_60,"version");
  local_18 = aws_json_value_get_from_object(local_14,local_60,uStack_5c);
  if ((local_18 == 0) || (iVar4 = aws_json_value_get_string(local_18,local_68 + 0x28), iVar4 != 0))
  {
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x3c02), 1 < uVar2)) {
      (**(code **)*local_3c)(local_3c,2,0x3c02,"Failed to extract version.");
    }
    FUN_0054f090(0x3c03);
  }
  else {
    aws_byte_cursor_from_c_str(&local_58,"serviceId");
    local_1c = aws_json_value_get_from_object(local_14,local_58,uStack_54);
    if ((local_1c == 0) || (iVar4 = aws_json_value_get_string(local_1c,local_68 + 0x30), iVar4 == 0)
       ) {
      aws_hash_table_init(local_68 + 0x38,local_64,0x14,aws_hash_byte_cursor_ptr,
                          aws_endpoints_byte_cursor_eq,0,0x54fb81);
      aws_byte_cursor_from_c_str(&local_50,"parameters");
      local_24 = aws_json_value_get_from_object(local_14,local_50,uStack_4c);
      if ((local_24 == 0) ||
         (iVar4 = FUN_0054fccc(local_64,local_24,local_68 + 0x38,0x55041d), iVar4 != 0)) {
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x3c02), 1 < uVar2)) {
          (**(code **)*local_38)(local_38,2,0x3c02,"Failed to extract parameters.");
        }
        FUN_0054f090(0x3c04);
      }
      else {
        aws_byte_cursor_from_c_str(&local_48,"rules");
        local_28 = aws_json_value_get_from_object(local_14,local_48,uStack_44);
        if ((local_28 == 0) || (cVar1 = aws_json_value_is_array(local_28), cVar1 != '\x01')) {
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x3c02), 1 < uVar2)) {
            (**(code **)*local_34)(local_34,2,0x3c02,"Unexpected type for rules node.");
          }
          FUN_0054f090(0x3c04);
        }
        else {
          local_2c = aws_json_get_array_size(local_28);
          FUN_0054f1f4(local_68 + 0x14,local_64,local_2c,0x60);
          iVar4 = FUN_0054fbd4(local_64,local_28,local_68 + 0x14,0x551375);
          if (iVar4 == 0) {
            return 0;
          }
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x3c02), 1 < uVar2)) {
            (**(code **)*local_30)(local_30,2,0x3c02,"Failed to extract rules.");
          }
          FUN_0054f090(0x3c04);
        }
      }
    }
    else {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c02), 1 < uVar2)) {
        (**(code **)*local_20)(local_20,2,0x3c02,"Failed to extract serviceId.");
      }
      FUN_0054f090(0x3c03);
    }
  }
  return 0xffffffff;
}
