// 功能：解析端点单条规则：读取 type/conditions/endpoint 等字段并按类型构造规则；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00551374
// 地址：0x551374
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00551374(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_e0 [20];
  undefined1 auStack_cc [8];
  uint local_c4;
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  int local_1c;
  undefined4 *local_18;
  uint local_14;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x2df,"value",param_4,param_3,0,param_1);
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x2e0,"user_data",0,param_3,param_2,param_1);
  }
  local_18 = param_4;
  aws_byte_cursor_from_c_str(&local_78,&DAT_00634b7c);
  local_1c = aws_json_value_get_from_object(param_2,local_78,uStack_74);
  if ((local_1c == 0) || (iVar2 = aws_json_value_get_string(local_1c,auStack_80), iVar2 != 0)) {
    local_50 = (int *)aws_logger_get();
    if ((local_50 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_50 + 4))(local_50,0x3c02), 1 < uVar3)) {
      (**(code **)*local_50)(local_50,2,0x3c02,"Failed to extract rule type.");
    }
    uVar4 = FUN_0054f090(0x3c04);
    return uVar4;
  }
  iVar2 = aws_byte_cursor_eq_ignore_case(auStack_80,&DAT_006878f0);
  if (iVar2 == 0) {
    iVar2 = aws_byte_cursor_eq_ignore_case(auStack_80,&DAT_006878f8);
    if (iVar2 == 0) {
      iVar2 = aws_byte_cursor_eq_ignore_case(auStack_80,&DAT_00687900);
      if (iVar2 == 0) {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x3c02), 1 < uVar3)) {
          (**(code **)*local_20)(local_20,2,0x3c02,"Unexpected rule type.");
        }
        uVar4 = FUN_0054f090(0x3c04);
        return uVar4;
      }
      local_14 = 2;
    }
    else {
      local_14 = 1;
    }
  }
  else {
    local_14 = 0;
  }
  memset(auStack_e0,0,0x60);
  local_c4 = local_14;
  aws_byte_cursor_from_c_str(&local_70,"conditions");
  local_24 = aws_json_value_get_from_object(param_2,local_70,uStack_6c);
  if ((local_24 == 0) || (cVar1 = aws_json_value_is_array(local_24), cVar1 != '\x01')) {
    local_4c = (int *)aws_logger_get();
    if ((local_4c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_4c + 4))(local_4c,0x3c02), 1 < uVar3)) {
      (**(code **)*local_4c)(local_4c,2,0x3c02,"Conditions node missing.");
    }
  }
  else {
    local_28 = aws_json_get_array_size(local_24);
    FUN_0054f1f4(auStack_e0,*local_18,local_28,0x28);
    iVar2 = FUN_0054fbd4(*local_18,local_24,auStack_e0,0x550a45);
    if (iVar2 == 0) {
      if (local_14 == 2) {
        iVar2 = FUN_00551200(*local_18,param_2,auStack_c0);
        if (iVar2 != 0) {
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x3c02), 1 < uVar3)) {
            (**(code **)*local_2c)(local_2c,2,0x3c02,"Failed to extract tree rule data.");
          }
          goto LAB_00551880;
        }
      }
      else {
        if (2 < local_14) {
LAB_005517b4:
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("false",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                           ,0x329);
        }
        if (local_14 == 0) {
          aws_byte_cursor_from_c_str(&local_68,"endpoint");
          local_38 = aws_json_value_get_from_object(param_2,local_68,uStack_64);
          if ((local_38 == 0) || (iVar2 = FUN_00550dc8(*local_18,local_38,auStack_c0), iVar2 != 0))
          {
            local_3c = (int *)aws_logger_get();
            if ((local_3c != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x3c02), 1 < uVar3)) {
              (**(code **)*local_3c)(local_3c,2,0x3c02,"Failed to extract endpoint rule data.");
            }
            goto LAB_00551880;
          }
        }
        else {
          if (local_14 != 1) goto LAB_005517b4;
          aws_byte_cursor_from_c_str(&local_60,"error");
          local_30 = aws_json_value_get_from_object(param_2,local_60,uStack_5c);
          if ((local_30 == 0) || (iVar2 = FUN_005510c4(*local_18,local_30,auStack_c0), iVar2 != 0))
          {
            local_34 = (int *)aws_logger_get();
            if ((local_34 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x3c02), 1 < uVar3)) {
              (**(code **)*local_34)(local_34,2,0x3c02,"Failed to extract error rule data.");
            }
            goto LAB_00551880;
          }
        }
      }
      aws_byte_cursor_from_c_str(&local_58,"documentation");
      local_40 = aws_json_value_get_from_object(param_2,local_58,uStack_54);
      if ((local_40 == 0) || (iVar2 = aws_json_value_get_string(local_40,auStack_cc), iVar2 == 0)) {
        FUN_0054f48c(local_18[1],auStack_e0);
        return 0;
      }
      local_44 = (int *)aws_logger_get();
      if ((local_44 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_44 + 4))(local_44,0x3c02), 1 < uVar3)) {
        (**(code **)*local_44)(local_44,2,0x3c02,"Failed to extract parameter documentation.");
      }
    }
    else {
      local_48 = (int *)aws_logger_get();
      if ((local_48 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_48 + 4))(local_48,0x3c02), 1 < uVar3)) {
        (**(code **)*local_48)(local_48,2,0x3c02,"Failed to extract conditions.");
      }
    }
  }
LAB_00551880:
  aws_endpoints_rule_clean_up(auStack_e0);
  uVar4 = FUN_0054f090(0x3c04);
  return uVar4;
}
