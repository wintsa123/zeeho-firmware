// 功能：解析 profile 属性定义行：切分 key=value、校验归属当前段并写入属性；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054b658
// 地址：0x54b658
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054b658(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_50 [2];
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  FUN_0054ae24(auStack_30,param_1);
  aws_byte_cursor_right_trim_pred(auStack_38,auStack_30,0x549db9);
  *(undefined4 *)(param_2 + 0xc) = 0;
  cVar1 = FUN_00549f58(auStack_38,0x549d31,auStack_40,0);
  if (cVar1 == '\x01') {
    aws_byte_cursor_right_trim_pred(&local_48,auStack_40,0x549db9);
    aws_byte_cursor_trim_pred(local_50,&local_48,&LAB_00549d62_1);
    if (local_50[0] == 0) {
      cVar1 = FUN_00549f58(auStack_38,0x549d0f,0,1);
      if (cVar1 == '\x01') {
        FUN_00549f58(auStack_38,0x549db9,0,0);
        if (*(int *)(param_2 + 8) == 0) {
          if (*(char *)(param_2 + 0x20) == '\0') {
            local_14 = (int *)aws_logger_get();
            if ((local_14 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3c01), 2 < uVar2)) {
              (**(code **)*local_14)
                        (local_14,3,0x3c01,"Property definition seen before any profiles");
            }
            FUN_0054a078(3,param_2);
            *(undefined4 *)(param_2 + 0x18) = 0x3c01;
          }
          else {
            local_18 = (int *)aws_logger_get();
            if ((local_18 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c01), 2 < uVar2)) {
              (**(code **)*local_18)(local_18,3,0x3c01,"Property definition seen outside a profile")
              ;
            }
            FUN_0054a078(3,param_2);
            *(undefined4 *)(param_2 + 0x18) = 0x3c02;
          }
        }
        else {
          uVar3 = FUN_0054a700(*(undefined4 *)(param_2 + 8),&local_48,auStack_38);
          *(undefined4 *)(param_2 + 0xc) = uVar3;
          if (*(int *)(param_2 + 0xc) == 0) {
            local_1c = (int *)aws_logger_get();
            if ((local_1c != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c01), 1 < uVar2)) {
              (**(code **)*local_1c)
                        (local_1c,2,0x3c01,
                         "Failed to add property \"%.*s\" to current profile \"%s\"",
                         local_48 & ~((int)local_48 >> 0x1f),local_44,
                         *(int *)(*(int *)(param_2 + 8) + 4) + 8);
            }
            FUN_0054a078(2,param_2);
            *(undefined4 *)(param_2 + 0x18) = 0x3c01;
          }
        }
      }
      else {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c01), 2 < uVar2)) {
          (**(code **)*local_20)
                    (local_20,3,0x3c01,
                     "Property definition does not contain the assignment operator");
        }
        FUN_0054a078(3,param_2);
        *(undefined4 *)(param_2 + 0x18) = 0x3c01;
      }
    }
    else {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c01), 2 < uVar2)) {
        (**(code **)*local_24)
                  (local_24,3,0x3c01,"Property definition does not begin with a valid identifier");
      }
      FUN_0054a078(3,param_2);
      *(undefined4 *)(param_2 + 0x18) = 0x3c02;
    }
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x3c01), 2 < uVar2)) {
      (**(code **)*local_28)
                (local_28,3,0x3c01,"Property definition does not contain the assignment operator");
    }
    FUN_0054a078(3,param_2);
    *(undefined4 *)(param_2 + 0x18) = 0x3c01;
  }
  return 1;
}
