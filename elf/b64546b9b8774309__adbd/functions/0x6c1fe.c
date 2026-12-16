// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006bd20、FUN_00064cb0、FUN_00064d06、FUN_00020326、FUN_00094d2a，使用字符串 "ecs_ossl.c"，并访问全局量 LAB_0006c4c8，根据条件分支处理。
// 名称：FUN_0006c1fe
// 地址：0x6c1fe
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006c1fe(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int local_48;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_3c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_24 = 0;
  local_28 = FUN_0006bd20(param_5);
  local_2c = FUN_00064cb0(param_5);
  local_30 = FUN_00064d06(param_5);
  if (((local_2c == 0) || (local_30 == 0)) || (local_28 == 0)) {
    FUN_00020326(0x2a,0x65,0x43,"ecs_ossl.c",0xee);
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = (undefined4 *)FUN_00094d2a();
    if (local_20 == (undefined4 *)0x0) {
      FUN_00020326(0x2a,0x65,0x41,"ecs_ossl.c",0xf5);
      local_20 = (undefined4 *)0x0;
    }
    else {
      local_34 = local_20[1];
      local_24 = FUN_0005f732();
      if (((local_24 == 0) || (local_18 = FUN_0002de4a(), local_18 == 0)) ||
         ((local_14 = FUN_0002de4a(), local_14 == 0 || (local_10 = FUN_0002de4a(), local_10 == 0))))
      {
        FUN_00020326(0x2a,0x65,0x41,"ecs_ossl.c",0xfd);
      }
      else {
        iVar1 = FUN_0008e08a(local_2c,local_18,local_24);
        if (iVar1 == 0) {
          FUN_00020326(0x2a,0x65,0x10,"ecs_ossl.c",0x103);
        }
        else {
          local_38 = FUN_0002dd30(local_18);
          local_48 = param_2;
          if ((int)local_38 < param_2 * 8) {
            local_48 = local_38 + 0xe;
            if (-1 < (int)(local_38 + 7)) {
              local_48 = local_38 + 7;
            }
            local_48 = local_48 >> 3;
          }
          iVar1 = FUN_0002e358(param_1,local_48,local_10);
          if (iVar1 == 0) {
            FUN_00020326(0x2a,0x65,3,"ecs_ossl.c",0x10e);
          }
          else if (((int)local_38 < local_48 * 8) &&
                  (iVar1 = FUN_0002f676(local_10,local_10,8 - (local_38 & 7)), iVar1 == 0)) {
            FUN_00020326(0x2a,0x65,3,"ecs_ossl.c",0x114);
          }
          else {
            do {
              if ((param_3 == 0) || (param_4 == 0)) {
                iVar1 = FUN_0006c9d2(param_5,local_24,&local_3c,local_20);
                if (iVar1 == 0) {
                  FUN_00020326(0x2a,0x65,0x2a,"ecs_ossl.c",0x11d);
                  goto LAB_0006c4c8;
                }
                local_1c = local_3c;
              }
              else {
                local_1c = param_3;
                iVar1 = FUN_0002e0ee(*local_20,param_4);
                if (iVar1 == 0) {
                  FUN_00020326(0x2a,0x65,0x41,"ecs_ossl.c",0x127);
                  goto LAB_0006c4c8;
                }
              }
              iVar1 = FUN_0008a4c4(local_14,local_30,*local_20,local_18,local_24);
              if (iVar1 == 0) {
                FUN_00020326(0x2a,0x65,3,"ecs_ossl.c",0x12e);
                goto LAB_0006c4c8;
              }
              iVar1 = FUN_0008a402(local_34,local_14,local_10,local_18);
              if (iVar1 == 0) {
                FUN_00020326(0x2a,0x65,3,"ecs_ossl.c",0x133);
                goto LAB_0006c4c8;
              }
              iVar1 = FUN_0008a4c4(local_34,local_34,local_1c,local_18,local_24);
              if (iVar1 == 0) {
                FUN_00020326(0x2a,0x65,3,"ecs_ossl.c",0x138);
                goto LAB_0006c4c8;
              }
              if (*(int *)(local_34 + 4) != 0) {
                local_c = 1;
                goto LAB_0006c4c8;
              }
            } while ((param_3 == 0) || (param_4 == 0));
            FUN_00020326(0x2a,0x65,0x6a,"ecs_ossl.c",0x141);
          }
        }
      }
LAB_0006c4c8:
      if (local_c == 0) {
        FUN_00094d40(local_20);
        local_20 = (undefined4 *)0x0;
      }
      if (local_24 != 0) {
        FUN_0005f798(local_24);
      }
      if (local_10 != 0) {
        FUN_0002dd6e(local_10);
      }
      if (local_14 != 0) {
        FUN_0002dd6e(local_14);
      }
      if (local_18 != 0) {
        FUN_0002ddd4(local_18);
      }
      if (local_3c != 0) {
        FUN_0002dd6e(local_3c);
      }
    }
  }
  return local_20;
}
