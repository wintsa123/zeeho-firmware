// 功能：解析 profile 段头行：校验 [profile ...] 括号、config/credentials 文件规则与 sso-session 限制；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054aea8
// 地址：0x54aea8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054aea8(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [8];
  int local_4c;
  undefined4 uStack_48;
  int local_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  char local_16;
  char local_15;
  undefined4 local_14;

  FUN_0054addc(auStack_3c,param_1);
  aws_byte_cursor_right_trim_pred(&local_44,auStack_3c,0x549db9);
  cVar1 = FUN_00549f58(&local_44,&LAB_00549e68_1,0,1);
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_2 + 0x20) = 1;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    FUN_00549f58(&local_44,0x549db9,0,0);
    local_14 = 0;
    local_4c = local_44;
    uStack_48 = uStack_40;
    iVar2 = FUN_00549ffa(&local_44,DAT_006878c4,0);
    if ((iVar2 == 0) || (iVar2 = FUN_00549f58(&local_44,0x549db9,0,1), iVar2 == 0)) {
      local_15 = '\0';
    }
    else {
      local_15 = '\x01';
    }
    if (((local_15 == '\x01') || (iVar2 = FUN_00549ffa(&local_44,DAT_006878c8,0), iVar2 == 0)) ||
       (iVar2 = FUN_00549f58(&local_44,0x549db9,0,1), iVar2 == 0)) {
      local_16 = '\0';
    }
    else {
      local_16 = '\x01';
    }
    if (local_15 == '\0') {
      if (local_16 == '\0') {
        local_44 = local_4c;
        uStack_40 = uStack_48;
      }
      else {
        if (*(int *)(*(int *)(param_2 + 4) + 4) == 2) {
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x3c01), 2 < uVar3)) {
            (**(code **)*local_1c)
                      (local_1c,3,0x3c01,
                       "sso-session declarations in credentials files are not allowed");
          }
          FUN_0054a078(3,param_2);
          *(undefined4 *)(param_2 + 0x18) = 0x3c02;
          return 1;
        }
        local_14 = 1;
        FUN_00549f58(&local_44,0x549db9,0,0);
      }
    }
    else {
      if (*(int *)(*(int *)(param_2 + 4) + 4) == 2) {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x3c01), 2 < uVar3)) {
          (**(code **)*local_20)
                    (local_20,3,0x3c01,
                     "Profile declarations in credentials files are not allowed to begin with the \"profile\" keyword"
                    );
        }
        FUN_0054a078(3,param_2);
        *(undefined4 *)(param_2 + 0x18) = 0x3c02;
        return 1;
      }
      FUN_00549f58(&local_44,0x549db9,0,0);
    }
    cVar1 = FUN_00549f58(&local_44,&LAB_00549d62_1,auStack_54,0);
    if (cVar1 == '\x01') {
      if ((((*(int *)(*(int *)(param_2 + 4) + 4) == 1) && (local_15 != '\x01')) &&
          (cVar1 = FUN_00549f34(auStack_54), cVar1 != '\x01')) && (local_16 != '\x01')) {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x3c01), 2 < uVar3)) {
          (**(code **)*local_24)
                    (local_24,3,0x3c01,
                     "Non-default profile declarations in config files must use the \"profile\" keyword"
                    );
        }
        FUN_0054a078(3,param_2);
        *(undefined4 *)(param_2 + 0x18) = 0x3c02;
        uVar4 = 1;
      }
      else {
        FUN_00549f58(&local_44,0x549db9,0,0);
        FUN_00549f58(&local_44,&LAB_00549e8a_1,&local_5c,0);
        if (local_44 == 0) {
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x3c01), 2 < uVar3)) {
            (**(code **)*local_30)
                      (local_30,3,0x3c01,"Profile declaration missing required ending bracket");
          }
          FUN_0054a078(3,param_2);
          *(undefined4 *)(param_2 + 0x18) = 0x3c01;
          uVar4 = 1;
        }
        else if (local_5c == 0) {
          iVar2 = FUN_0054a988(*(undefined4 *)(param_2 + 4),local_14,auStack_54,local_15,param_2,
                               param_2 + 8);
          if (iVar2 == 0) {
            uVar4 = 1;
          }
          else {
            local_28 = (int *)aws_logger_get();
            if ((local_28 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x3c01), 1 < uVar3)) {
              (**(code **)*local_28)
                        (local_28,2,0x3c01,"Failed to add profile to profile collection");
            }
            FUN_0054a078(2,param_2);
            *(undefined4 *)(param_2 + 0x18) = 0x3c01;
            uVar4 = 1;
          }
        }
        else {
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x3c01), 2 < uVar3)) {
            (**(code **)*local_2c)
                      (local_2c,3,0x3c01,"Profile declaration contains invalid characters: \"%.*s\""
                       ,local_5c & ~((int)local_5c >> 0x1f),local_58);
          }
          FUN_0054a078(3,param_2);
          *(undefined4 *)(param_2 + 0x18) = 0x3c02;
          uVar4 = 1;
        }
      }
    }
    else {
      local_34 = (int *)aws_logger_get();
      if ((local_34 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x3c01), 2 < uVar3)) {
        (**(code **)*local_34)
                  (local_34,3,0x3c01,
                   "Profile declarations must contain a valid identifier for a name");
      }
      FUN_0054a078(3,param_2);
      *(undefined4 *)(param_2 + 0x18) = 0x3c02;
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
