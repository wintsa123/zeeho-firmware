// 功能：端点标准库函数 parseArn：解析 ARN 字符串为 partition/service/region/account/resource 对象；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_00553518
// 地址：0x553518
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00553518(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  undefined4 uStack_b4;
  int local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  uint local_98;
  int local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0;
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_90 = 0;
  local_80 = 0;
  local_78 = 0;
  local_d8 = param_4;
  local_d4 = param_3;
  local_d0 = param_2;
  local_cc = param_1;
  uStack_7c = uStack_8c;
  uStack_74 = uStack_8c;
  iVar2 = FUN_00551fbc(param_2);
  if (iVar2 == 1) {
    iVar2 = aws_endpoints_argv_expect(local_cc,local_d4,local_d0,0,2,&local_90);
    if (iVar2 == 0) {
      iVar2 = aws_resource_name_init_from_cur(&local_b8,&uStack_88);
      if (iVar2 == 0) {
        local_18 = aws_json_value_new_object(local_cc);
        if (local_18 == 0) {
          local_40 = (int *)aws_logger_get();
          if ((local_40 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_40 + 4))(local_40,0x3c03), 1 < uVar3)) {
            (**(code **)*local_40)(local_40,2,0x3c03,"Failed to init object for parseArn.");
          }
          local_14 = FUN_00551dfc(0x3c06);
        }
        else if (((local_b8 == 0) || (local_98 == 0)) || (local_b0 == 0)) {
          *local_d8 = 1;
        }
        else {
          local_24 = aws_json_value_new_array(local_cc);
          local_1c = 0;
          for (local_20 = 0; local_20 < local_98; local_20 = local_20 + 1) {
            if ((*(char *)(local_20 + local_94) == '/') || (*(char *)(local_20 + local_94) == ':'))
            {
              local_c0 = local_20 - local_1c;
              local_bc = local_1c + local_94;
              local_38 = aws_json_value_new_string(local_cc,local_c0,local_bc);
              if ((local_38 == 0) ||
                 (iVar2 = aws_json_value_add_array_element(local_24,local_38), iVar2 != 0)) {
                local_3c = (int *)aws_logger_get();
                if ((local_3c != (int *)0x0) &&
                   (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x3c03), 1 < uVar3)) {
                  (**(code **)*local_3c)(local_3c,2,0x3c03,"Failed to add resource id element");
                }
                local_14 = FUN_00551dfc(0x3c06);
                goto LAB_005539a0;
              }
              local_1c = local_20 + 1;
            }
          }
          if (local_1c <= local_98) {
            local_c8 = local_98 - local_1c;
            local_c4 = local_1c + local_94;
            local_28 = aws_json_value_new_string(local_cc,local_c8,local_c4);
            if ((local_28 == 0) ||
               (iVar2 = aws_json_value_add_array_element(local_24,local_28), iVar2 != 0)) {
              local_2c = (int *)aws_logger_get();
              if ((local_2c != (int *)0x0) &&
                 (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x3c03), 1 < uVar3)) {
                (**(code **)*local_2c)(local_2c,2,0x3c03,"Failed to add resource id element");
              }
              local_14 = FUN_00551dfc(0x3c06);
              goto LAB_005539a0;
            }
          }
          aws_byte_cursor_from_c_str(&local_6c,"partition");
          uVar4 = aws_json_value_new_string(local_cc,local_b8,uStack_b4);
          iVar2 = aws_json_value_add_to_object(local_18,local_6c,uStack_68,uVar4);
          if (iVar2 == 0) {
            aws_byte_cursor_from_c_str(&local_64,"service");
            uVar4 = aws_json_value_new_string(local_cc,local_b0,uStack_ac);
            iVar2 = aws_json_value_add_to_object(local_18,local_64,uStack_60,uVar4);
            if (iVar2 == 0) {
              aws_byte_cursor_from_c_str(&local_5c,"region");
              uVar4 = aws_json_value_new_string(local_cc,local_a8,uStack_a4);
              iVar2 = aws_json_value_add_to_object(local_18,local_5c,uStack_58,uVar4);
              if (iVar2 == 0) {
                aws_byte_cursor_from_c_str(&local_54,"accountId");
                uVar4 = aws_json_value_new_string(local_cc,local_a0,uStack_9c);
                iVar2 = aws_json_value_add_to_object(local_18,local_54,uStack_50,uVar4);
                if (iVar2 == 0) {
                  aws_byte_cursor_from_c_str(&local_4c,"resourceId");
                  iVar2 = aws_json_value_add_to_object(local_18,local_4c,uStack_48,local_24);
                  if (iVar2 == 0) {
                    *local_d8 = 4;
                    uVar4 = aws_string_new_from_json(local_cc,local_18);
                    puVar1 = local_d8;
                    aws_endpoints_owning_cursor_from_string(&local_e8,uVar4);
                    puVar1[2] = local_e8;
                    puVar1[3] = uStack_e4;
                    puVar1[4] = uStack_e0;
                    if (local_d8[2] == 0) {
                      local_30 = (int *)aws_logger_get();
                      if ((local_30 != (int *)0x0) &&
                         (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x3c03), 1 < uVar3)) {
                        (**(code **)*local_30)
                                  (local_30,2,0x3c03,"Failed to create string from json.");
                      }
                      local_14 = FUN_00551dfc(0x3c06);
                    }
                    goto LAB_005539a0;
                  }
                }
              }
            }
          }
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x3c03), 1 < uVar3)) {
            (**(code **)*local_34)
                      (local_34,2,0x3c03,"Failed to add elements to object for parseArn.");
          }
          local_14 = FUN_00551dfc(0x3c06);
        }
      }
      else {
        *local_d8 = 1;
      }
      goto LAB_005539a0;
    }
  }
  local_44 = (int *)aws_logger_get();
  if ((local_44 != (int *)0x0) && (uVar3 = (**(code **)(*local_44 + 4))(local_44,0x3c03), 1 < uVar3)
     ) {
    (**(code **)*local_44)(local_44,2,0x3c03,"Failed to resolve parseArn.");
  }
  local_14 = FUN_00551dfc(0x3c06);
LAB_005539a0:
  aws_json_value_destroy(local_18);
  aws_endpoints_value_clean_up(&local_90);
  return local_14;
}
