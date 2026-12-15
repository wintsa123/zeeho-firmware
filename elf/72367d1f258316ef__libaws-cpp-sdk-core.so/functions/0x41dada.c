// 功能：解析凭据 JSON 的 expiration 字段：按选项类型解析 ISO-8601 字符串、Unix 秒数值或毫秒数值（换算为秒），失败记录日志并返回 0。
// 名称：FUN_0041dada
// 地址：0x41dada
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041dada(int param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_a8 [104];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30 [2];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  if (param_1 == 0) {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x1802), 3 < uVar1)) {
      (**(code **)*local_28)(local_28,4,0x1802,"No credentials Expiration field in Json document.");
    }
    uVar3 = 0;
  }
  else {
    local_30[0] = 0;
    local_30[1] = 0;
    uVar1 = *(uint *)(param_2 + 0x14);
    if (uVar1 == 2) {
      local_40 = 0;
      uStack_3c = 0;
      iVar2 = aws_json_value_get_number(param_1,&local_40);
      if (iVar2 == 0) {
        uVar4 = __aeabi_d2ulz(local_40,uStack_3c);
        uVar4 = FUN_0041d9e4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),1000,1,0);
        *param_3 = uVar4;
        uVar3 = 1;
      }
      else {
        local_14 = (int *)aws_logger_get();
        if ((local_14 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_14 + 4))(local_14,0x1802), 3 < uVar1)) {
          (**(code **)*local_14)
                    (local_14,4,0x1802,
                     "Unabled to extract credentials Expiration field from Json document.");
        }
        uVar3 = 0;
      }
    }
    else {
      if (uVar1 < 3) {
        if (uVar1 == 0) {
          iVar2 = aws_json_value_get_string(param_1,local_30);
          if (iVar2 != 0) {
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x1802), 3 < uVar1)) {
              (**(code **)*local_24)
                        (local_24,4,0x1802,
                         "Unabled to extract credentials Expiration field from Json document.");
            }
            return 0;
          }
          if (local_30[0] == 0) {
            local_20 = (int *)aws_logger_get();
            if ((local_20 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x1802), 3 < uVar1)) {
              (**(code **)*local_20)
                        (local_20,4,0x1802,
                         "Parsed a credentials json document with empty expiration.");
            }
            return 0;
          }
          iVar2 = aws_date_time_init_from_str_cursor(auStack_a8,local_30,1);
          if (iVar2 == 0) {
            uVar4 = aws_date_time_as_epoch_secs(auStack_a8);
            uVar4 = __aeabi_d2ulz((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
            *param_3 = uVar4;
            return 1;
          }
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x1802), 3 < uVar1)) {
            (**(code **)*local_1c)
                      (local_1c,4,0x1802,
                       "credentials Expiration in Json document is not a valid ISO_8601 date string."
                      );
          }
          return 0;
        }
        if (uVar1 == 1) {
          local_38 = 0;
          uStack_34 = 0;
          iVar2 = aws_json_value_get_number(param_1,&local_38);
          if (iVar2 == 0) {
            uVar4 = __aeabi_d2ulz(local_38,uStack_34);
            *param_3 = uVar4;
            return 1;
          }
          local_18 = (int *)aws_logger_get();
          if ((local_18 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x1802), 3 < uVar1)) {
            (**(code **)*local_18)
                      (local_18,4,0x1802,
                       "Unabled to extract credentials Expiration field from Json document.");
          }
          return 0;
        }
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}
