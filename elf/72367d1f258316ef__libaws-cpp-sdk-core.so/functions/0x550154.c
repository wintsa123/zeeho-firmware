// 功能：解析端点函数调用节点：读取函数名、映射到函数类型并解析 argv 列表；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00550154
// 地址：0x550154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00550154(int param_1,int param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  int local_24;
  undefined8 local_20;
  int local_18;
  int local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x146);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00634a04,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x147);
  }
  memset(param_3,0,0x18);
  aws_byte_cursor_from_c_str(&local_4c,&DAT_00634ac8);
  local_18 = aws_json_value_get_from_object(param_2,local_4c,uStack_48);
  if (local_18 == 0) {
    local_3c = (int *)aws_logger_get();
    if (local_3c != (int *)0x0) {
      uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x3c02);
      if (1 < uVar2) {
        (**(code **)*local_3c)(local_3c,2,0x3c02,"Node is not a function.");
      }
    }
  }
  else {
    iVar3 = aws_json_value_get_string(local_18,&local_54);
    if (iVar3 == 0) {
      *param_3 = 0xc;
      local_20 = aws_hash_byte_cursor_ptr(&local_54);
      for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
        if (local_20 == *(longlong *)(aws_endpoints_fn_name_hash + local_14 * 8)) {
          *param_3 = local_14;
          break;
        }
      }
      if (*param_3 == 0xc) {
        local_34 = (int *)aws_logger_get();
        if (local_34 != (int *)0x0) {
          uVar2 = (**(code **)(*local_34 + 4))(local_34,0x3c02);
          if (1 < uVar2) {
            (**(code **)*local_34)
                      (local_34,2,0x3c02,"Could not map function name to function type: %.*s",
                       local_54 & ~((int)local_54 >> 0x1f),local_50);
          }
        }
      }
      else {
        aws_byte_cursor_from_c_str(&local_44,&DAT_00634b34);
        local_24 = aws_json_value_get_from_object(param_2,local_44,uStack_40);
        if (local_24 != 0) {
          cVar1 = aws_json_value_is_array(local_24);
          if (cVar1 == '\x01') {
            local_28 = aws_json_get_array_size(local_24);
            FUN_0054f1f4(param_3 + 1,param_1,local_28,0x20);
            iVar3 = FUN_0054fbd4(param_1,local_24,param_3 + 1,0x54fe69);
            if (iVar3 == 0) {
              return 0;
            }
            local_2c = (int *)aws_logger_get();
            if (local_2c != (int *)0x0) {
              uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x3c02);
              if (1 < uVar2) {
                (**(code **)*local_2c)(local_2c,2,0x3c02,"Failed to parse argv.");
              }
            }
            goto LAB_005503ca;
          }
        }
        local_30 = (int *)aws_logger_get();
        if (local_30 != (int *)0x0) {
          uVar2 = (**(code **)(*local_30 + 4))(local_30,0x3c02);
          if (1 < uVar2) {
            (**(code **)*local_30)(local_30,2,0x3c02,"No argv or unexpected type.");
          }
        }
      }
    }
    else {
      local_38 = (int *)aws_logger_get();
      if (local_38 != (int *)0x0) {
        uVar2 = (**(code **)(*local_38 + 4))(local_38,0x3c02);
        if (1 < uVar2) {
          (**(code **)*local_38)(local_38,2,0x3c02,"Failed to extract fn name.");
        }
      }
    }
  }
LAB_005503ca:
  aws_endpoints_function_clean_up(param_3);
  uVar4 = FUN_0054f090(0x3c04);
  return uVar4;
}
