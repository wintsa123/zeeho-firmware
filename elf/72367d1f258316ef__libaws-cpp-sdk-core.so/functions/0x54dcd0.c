// 功能：沿对象/数组路径解析端点值：按路径片段分发到对象/数组求值并更新输出游标；入参 param_1、param_2、param_3、param_4、param_5，返回处理结果。
// 名称：FUN_0054dcd0
// 地址：0x54dcd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0054dcd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_5c;
  undefined8 local_58;
  int local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  local_58 = 0;
  local_70 = param_3;
  uStack_6c = param_4;
  local_68 = param_2;
  local_64 = param_1;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  cVar1 = aws_byte_cursor_next_split(&local_70,0x23,&local_58);
  if ((cVar1 == '\x01') && ((uint)local_58 != 0)) {
    local_5c = 0;
    iVar3 = aws_hash_table_find(local_68,&local_58,&local_5c);
    if ((iVar3 == 0) && (local_5c != 0)) {
      local_14 = *(int *)(local_5c + 4);
      cVar1 = aws_byte_cursor_next_split(&local_70,0x23,&local_58);
      if (cVar1 == '\x01') {
        if (*(int *)(local_14 + 0x10) == 4) {
          iVar3 = aws_endpoints_path_through_object
                            (local_64,local_14 + 0x10,(uint)local_58,local_58._4_4_,&local_50);
          if (iVar3 != 0) {
            local_20 = (int *)aws_logger_get();
            if ((local_20 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar2)) {
              (**(code **)*local_20)(local_20,2,0x3c03,"Failed to path through object.");
            }
            goto LAB_0054dfe6;
          }
        }
        else {
          if (*(int *)(local_14 + 0x10) != 6) {
            local_18 = (int *)aws_logger_get();
            if ((local_18 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar2)) {
              (**(code **)*local_18)(local_18,2,0x3c03,"Invalid value type for pathing through.");
            }
            goto LAB_0054dfe6;
          }
          iVar3 = aws_endpoints_path_through_array
                            (local_64,local_68,local_14 + 0x10,(uint)local_58,local_58._4_4_,
                             &local_50);
          if (iVar3 != 0) {
            local_1c = (int *)aws_logger_get();
            if ((local_1c != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar2)) {
              (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to path through array.");
            }
            goto LAB_0054dfe6;
          }
        }
        if (local_50 == 2) {
          if (local_40 == 0) {
            aws_endpoints_non_owning_cursor_create(&local_80,local_48,uStack_44);
            *param_5 = local_80;
            param_5[1] = uStack_7c;
            param_5[2] = uStack_78;
          }
          else {
            aws_endpoints_owning_cursor_from_string(&local_80,local_40);
            *param_5 = local_80;
            param_5[1] = uStack_7c;
            param_5[2] = uStack_78;
            local_40 = 0;
          }
          aws_endpoints_value_clean_up(&local_50);
          return 0;
        }
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c03), 1 < uVar2)) {
          (**(code **)*local_24)(local_24,2,0x3c03,"Templated string didn\'t resolve to string");
        }
      }
      else {
        if (*(int *)(local_14 + 0x10) == 2) {
          aws_endpoints_non_owning_cursor_create
                    (&local_80,*(undefined4 *)(local_14 + 0x18),*(undefined4 *)(local_14 + 0x1c));
          *param_5 = local_80;
          param_5[1] = uStack_7c;
          param_5[2] = uStack_78;
          return 0;
        }
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x3c03), 1 < uVar2)) {
          (**(code **)*local_28)
                    (local_28,2,0x3c03,"Unexpected type: must be string if pathing is not provided")
          ;
        }
      }
    }
    else {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x3c03), 1 < uVar2)) {
        (**(code **)*local_2c)
                  (local_2c,2,0x3c03,"Templated value does not exist: %.*s",
                   (uint)local_58 & ~((int)(uint)local_58 >> 0x1f),local_58._4_4_);
      }
    }
  }
  else {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x3c03), 1 < uVar2)) {
      (**(code **)*local_30)(local_30,2,0x3c03,"Invalid value in template string.");
    }
  }
LAB_0054dfe6:
  aws_endpoints_value_clean_up(&local_50);
  uVar4 = FUN_0054c208(0x3c06);
  return uVar4;
}
