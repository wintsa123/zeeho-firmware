// 功能：解析 H1 请求行：按空格切成方法、请求目标、版本三段，校验方法为合法 token、目标合法且版本为 HTTP/1.1，解析方法枚举并保存三段游标，随后切换到头部解析状态 0x42e2b1；失败记日志并抛 0x81a
// 名称：FUN_0042eb00
// 地址：0x42eb00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042eb00(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 auStack_78 [8];
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  undefined4 uStack_5c;
  int local_58 [6];
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  uint local_14;

  local_18 = FUN_0042dcfe(param_2,param_3,0x20,local_58,3);
  uVar4 = (int)param_2 >> 0x1f;
  if (local_18 == 0) {
    for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
      if (local_58[local_14 * 2] == 0) {
        local_34 = (int *)aws_logger_get();
        if ((local_34 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x805), 1 < uVar2)) {
          (**(code **)*local_34)
                    (local_34,2,0x805,"id=%p: Incoming request line has empty values.",
                     *(undefined4 *)(param_1 + 0x48));
        }
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x805), 4 < uVar2)) {
          (**(code **)*local_38)
                    (local_38,5,0x805,"id=%p: Bad request line is: \'%.*s\'",
                     *(undefined4 *)(param_1 + 0x48),param_2 & ~uVar4,param_3);
        }
        uVar3 = FUN_0042d9e4(0x81a);
        return uVar3;
      }
    }
    local_60 = local_58[0];
    uStack_5c = local_58[1];
    local_68 = local_58[2];
    uStack_64 = local_58[3];
    local_70 = local_58[4];
    local_6c = local_58[5];
    cVar1 = aws_strutil_is_http_token(local_58[0],local_58[1]);
    if (cVar1 == '\x01') {
      cVar1 = aws_strutil_is_http_request_target(local_68,uStack_64);
      if (cVar1 == '\x01') {
        aws_http_version_to_str(auStack_78,2);
        cVar1 = aws_byte_cursor_eq(&local_70,auStack_78);
        if (cVar1 == '\x01') {
          pcVar5 = *(code **)(param_1 + 0x54);
          uVar3 = aws_http_str_to_method(local_60,uStack_5c);
          local_18 = (*pcVar5)(uVar3,&local_60,&local_68,*(undefined4 *)(param_1 + 100));
          if (local_18 == 0) {
            FUN_0042dd5a(param_1,0x42e2b1);
            uVar3 = 0;
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
        else {
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar4 = (**(code **)(*local_1c + 4))(local_1c,0x805), 1 < uVar4)) {
            (**(code **)*local_1c)
                      (local_1c,2,0x805,"id=%p: Incoming request uses unsupported HTTP version.",
                       *(undefined4 *)(param_1 + 0x48));
          }
          local_20 = (int *)aws_logger_get();
          if ((local_20 != (int *)0x0) &&
             (uVar4 = (**(code **)(*local_20 + 4))(local_20,0x805), 4 < uVar4)) {
            (**(code **)*local_20)
                      (local_20,5,0x805,"id=%p: Unsupported version is: \'%.*s\'",
                       *(undefined4 *)(param_1 + 0x48),local_70 & ~((int)local_70 >> 0x1f),local_6c)
            ;
          }
          uVar3 = FUN_0042d9e4(0x81a);
        }
      }
      else {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar2)) {
          (**(code **)*local_24)
                    (local_24,2,0x805,"id=%p: Incoming request has invalid path.",
                     *(undefined4 *)(param_1 + 0x48));
        }
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x805), 4 < uVar2)) {
          (**(code **)*local_28)
                    (local_28,5,0x805,"id=%p: Bad request line is: \'%.*s\'",
                     *(undefined4 *)(param_1 + 0x48),param_2 & ~uVar4,param_3);
        }
        uVar3 = FUN_0042d9e4(0x81a);
      }
    }
    else {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x805), 1 < uVar2)) {
        (**(code **)*local_2c)
                  (local_2c,2,0x805,"id=%p: Incoming request has invalid method.",
                   *(undefined4 *)(param_1 + 0x48));
      }
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x805), 4 < uVar2)) {
        (**(code **)*local_30)
                  (local_30,5,0x805,"id=%p: Bad request line is: \'%.*s\'",
                   *(undefined4 *)(param_1 + 0x48),param_2 & ~uVar4,param_3);
      }
      uVar3 = FUN_0042d9e4(0x81a);
    }
  }
  else {
    local_3c = (int *)aws_logger_get();
    if ((local_3c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x805), 1 < uVar2)) {
      (**(code **)*local_3c)
                (local_3c,2,0x805,"id=%p: Incoming request line has wrong number of spaces.",
                 *(undefined4 *)(param_1 + 0x48));
    }
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_40 + 4))(local_40,0x805), 4 < uVar2)) {
      (**(code **)*local_40)
                (local_40,5,0x805,"id=%p: Bad request line is: \'%.*s\'",
                 *(undefined4 *)(param_1 + 0x48),param_2 & ~uVar4,param_3);
    }
    uVar3 = FUN_0042d9e4(0x81a);
  }
  return uVar3;
}
