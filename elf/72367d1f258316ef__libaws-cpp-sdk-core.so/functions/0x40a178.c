// 功能：解析 IAM 实例配置文件 JSON：读取 LastUpdated、InstanceProfileArn、InstanceProfileId 字符串及 ISO8601 时间并写入结果，缺字段时记录日志。
// 名称：FUN_0040a178
// 地址：0x40a178
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040a178(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_7c;
  undefined4 uStack_78;
  int local_74;
  undefined4 uStack_70;
  int local_6c [2];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;

  local_11 = '\0';
  aws_byte_cursor_from_c_str(&local_64,"LastUpdated");
  local_18 = aws_json_value_get_from_object(param_1,local_64,uStack_60);
  if (local_18 == 0) {
    aws_byte_cursor_from_c_str(&local_5c,"lastupdated");
    local_18 = aws_json_value_get_from_object(param_1,local_5c,uStack_58);
  }
  cVar1 = aws_json_value_is_string(local_18);
  if ((cVar1 == '\x01') && (iVar2 = aws_json_value_get_string(local_18,local_6c), iVar2 != -1)) {
    aws_byte_cursor_from_c_str(&local_54,"InstanceProfileArn");
    local_1c = aws_json_value_get_from_object(param_1,local_54,uStack_50);
    if (local_1c == 0) {
      aws_byte_cursor_from_c_str(&local_4c,"instanceprofilearn");
      local_1c = aws_json_value_get_from_object(param_1,local_4c,uStack_48);
    }
    cVar1 = aws_json_value_is_string(local_1c);
    if ((cVar1 == '\x01') && (iVar2 = aws_json_value_get_string(local_1c,&local_74), iVar2 != -1)) {
      aws_byte_cursor_from_c_str(&local_44,"InstanceProfileId");
      local_20 = aws_json_value_get_from_object(param_1,local_44,uStack_40);
      if (local_20 == 0) {
        aws_byte_cursor_from_c_str(&local_3c,"instanceprofileid");
        local_20 = aws_json_value_get_from_object(param_1,local_3c,uStack_38);
      }
      cVar1 = aws_json_value_is_string(local_20);
      if ((cVar1 == '\x01') && (iVar2 = aws_json_value_get_string(local_20,&local_7c), iVar2 != -1))
      {
        if (((local_6c[0] == 0) || (local_74 == 0)) || (local_7c == 0)) {
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x1804), 1 < uVar3)) {
            (**(code **)*local_28)
                      (local_28,2,0x1804,"Parsed an unexpected Json document fro iam profile.");
          }
        }
        else {
          iVar2 = aws_date_time_init_from_str_cursor(param_2,local_6c,1);
          if (iVar2 == 0) {
            *(int *)(param_2 + 0x68) = local_74;
            *(undefined4 *)(param_2 + 0x6c) = uStack_70;
            *(int *)(param_2 + 0x70) = local_7c;
            *(undefined4 *)(param_2 + 0x74) = uStack_78;
            local_11 = '\x01';
          }
          else {
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x1804), 1 < uVar3)) {
              (**(code **)*local_24)
                        (local_24,2,0x1804,
                         "LastUpdate in iam profile Json document is not a valid ISO_8601 date string."
                        );
            }
          }
        }
      }
      else {
        local_2c = (int *)aws_logger_get();
        if ((local_2c != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x1804), 1 < uVar3)) {
          (**(code **)*local_2c)
                    (local_2c,2,0x1804,
                     "Failed to parse InstanceProfileId from Json document for iam profile.");
        }
      }
    }
    else {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x1804), 1 < uVar3)) {
        (**(code **)*local_30)
                  (local_30,2,0x1804,
                   "Failed to parse InstanceProfileArn from Json document for iam profile.");
      }
    }
  }
  else {
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x1804), 1 < uVar3)) {
      (**(code **)*local_34)
                (local_34,2,0x1804,"Failed to parse LastUpdated from Json document for iam profile."
                );
    }
  }
  if (local_11 == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
