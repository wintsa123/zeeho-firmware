// 功能：沿对象属性路径求值端点 AST 的 JSON 值；入参 param_1、param_2、param_3、param_4、param_5，主要调用 aws_json_value_new_from_string、aws_path_through_json、aws_json_value_is_string、aws_json_value_is_array，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_path_through_object
// 地址：0x54d9d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_endpoints_path_through_object
          (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
          )

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  int *local_58;
  undefined4 local_54;
  undefined1 auStack_4c [16];
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;

  local_60 = param_3;
  uStack_5c = param_4;
  local_58 = param_2;
  local_54 = param_1;
  memset(param_5,0,0x20);
  local_14 = 0;
  if (*local_58 == 2) {
    local_30 = local_58[2];
    iStack_2c = local_58[3];
  }
  else {
    local_30 = local_58[2];
    iStack_2c = local_58[3];
  }
  local_14 = aws_json_value_new_from_string(local_54,local_30,iStack_2c);
  iVar1 = aws_path_through_json(local_54,local_14,local_60,uStack_5c,&local_34);
  if (iVar1 == 0) {
    if (local_34 == 0) {
      *param_5 = 1;
    }
    else {
      iVar1 = aws_json_value_is_string(local_34);
      if (iVar1 == 0) {
        iVar1 = aws_json_value_is_array(local_34);
        if ((iVar1 == 0) && (iVar1 = aws_json_value_is_object(local_34), iVar1 == 0)) {
          iVar1 = aws_json_value_is_boolean(local_34);
          if (iVar1 == 0) {
            iVar1 = aws_json_value_is_number(local_34);
            if (iVar1 != 0) {
              iVar1 = aws_json_value_get_number(local_34,param_5 + 2);
              if (iVar1 != 0) {
                local_18 = (int *)aws_logger_get();
                if ((local_18 != (int *)0x0) &&
                   (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar2)) {
                  (**(code **)*local_18)(local_18,2,0x3c03,"Could not parse number from node.");
                }
                goto LAB_0054dca4;
              }
              *param_5 = 5;
            }
          }
          else {
            iVar1 = aws_json_value_get_boolean(local_34,param_5 + 2);
            if (iVar1 != 0) {
              local_1c = (int *)aws_logger_get();
              if ((local_1c != (int *)0x0) &&
                 (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar2)) {
                (**(code **)*local_1c)(local_1c,2,0x3c03,"Could not parse boolean from node.");
              }
              goto LAB_0054dca4;
            }
            *param_5 = 3;
          }
        }
        else {
          aws_byte_buf_init(auStack_4c,local_54,0);
          iVar1 = aws_byte_buf_append_json_string(local_34,auStack_4c);
          if (iVar1 != 0) {
            aws_byte_buf_clean_up(auStack_4c);
            local_20 = (int *)aws_logger_get();
            if ((local_20 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar2)) {
              (**(code **)*local_20)(local_20,2,0x3c03,"Failed to extract properties.");
            }
            goto LAB_0054dca4;
          }
          aws_byte_buf_clean_up(auStack_4c);
          *param_5 = 4;
          uVar3 = aws_string_new_from_buf(local_54,auStack_4c);
          aws_endpoints_owning_cursor_from_string(&local_70,uVar3);
          param_5[2] = local_70;
          param_5[3] = uStack_6c;
          param_5[4] = uStack_68;
        }
      }
      else {
        iVar1 = aws_json_value_get_string(local_34,&local_3c);
        if (iVar1 != 0) {
          local_24 = (int *)aws_logger_get();
          if ((local_24 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar2)) {
            (**(code **)*local_24)(local_24,2,0x3c03,"Could not parse string from node.");
          }
          goto LAB_0054dca4;
        }
        *param_5 = 2;
        aws_endpoints_owning_cursor_from_cursor(&local_70,local_54,local_3c,uStack_38);
        param_5[2] = local_70;
        param_5[3] = uStack_6c;
        param_5[4] = uStack_68;
      }
    }
    aws_json_value_destroy(local_14);
    uVar3 = 0;
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x3c03), 1 < uVar2)) {
      (**(code **)*local_28)(local_28,2,0x3c03,"Failed to path through json.");
    }
LAB_0054dca4:
    aws_json_value_destroy(local_14);
    uVar3 = FUN_0054c208(0x3c06);
  }
  return uVar3;
}
