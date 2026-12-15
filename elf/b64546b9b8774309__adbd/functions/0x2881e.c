// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040c02、FUN_00021660、FUN_000216a8、FUN_00029df8、FUN_000ace00，使用字符串 "p12_key.c"，并访问全局量 LAB_00028b96，根据条件分支处理。
// 名称：FUN_0002881e
// 地址：0x2881e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0002881e(int param_1,int param_2,int param_3,int param_4,undefined1 param_5,int param_6,
            size_t param_7,void *param_8,undefined4 param_9)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  size_t __n;
  undefined1 auStack_60 [24];
  int local_48;
  int local_44;
  int local_40;
  undefined1 *local_3c;
  int local_38;
  int local_34;
  int local_30;
  void *local_2c;
  int local_28;
  size_t local_24;
  size_t local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *local_c;

  local_1c = 0;
  FUN_00040c02(auStack_60);
  local_20 = FUN_00021660(param_9);
  local_24 = FUN_000216a8(param_9);
  if ((int)local_24 < 0) {
    local_1c = 0;
  }
  else {
    local_28 = FUN_00029df8(local_20,"p12_key.c",0x8a);
    local_2c = (void *)FUN_00029df8(local_24,"p12_key.c",0x8b);
    local_30 = FUN_00029df8(local_20 + 1,"p12_key.c",0x8c);
    local_34 = FUN_000ace00(local_20 + param_4 + -1,local_20);
    local_34 = local_34 * local_20;
    if (param_2 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_000ace00(local_20 + param_2 + -1,local_20);
      local_10 = local_10 * local_20;
    }
    local_38 = local_10 + local_34;
    local_3c = (undefined1 *)FUN_00029df8(local_38,"p12_key.c",0x91);
    local_40 = FUN_0002de4a();
    local_44 = FUN_0002de4a();
    if (((((local_28 != 0) && (local_2c != (void *)0x0)) && (local_30 != 0)) &&
        ((local_3c != (undefined1 *)0x0 && (local_40 != 0)))) && (local_44 != 0)) {
      for (local_14 = 0; local_14 < (int)local_20; local_14 = local_14 + 1) {
        *(undefined1 *)(local_14 + local_28) = param_5;
      }
      local_c = local_3c;
      for (local_14 = 0; local_14 < local_34; local_14 = local_14 + 1) {
        FUN_000ad094(local_14,param_4);
        *local_c = *(undefined1 *)(extraout_r1 + param_3);
        local_c = local_c + 1;
      }
      for (local_14 = 0; local_14 < local_10; local_14 = local_14 + 1) {
        FUN_000ad094(local_14,param_2);
        *local_c = *(undefined1 *)(extraout_r1_00 + param_1);
        local_c = local_c + 1;
      }
      while( true ) {
        FUN_00040c6e(auStack_60,param_9,0);
        FUN_00040e52(auStack_60,local_28,local_20);
        FUN_00040e52(auStack_60,local_3c,local_38);
        FUN_00040e9c(auStack_60,local_2c,0);
        for (local_18 = 1; local_18 < param_6; local_18 = local_18 + 1) {
          FUN_00040c6e(auStack_60,param_9,0);
          FUN_00040e52(auStack_60,local_2c,local_24);
          FUN_00040e9c(auStack_60,local_2c,0);
        }
        __n = param_7;
        if ((int)local_24 <= (int)param_7) {
          __n = local_24;
        }
        memcpy(param_8,local_2c,__n);
        if ((int)param_7 <= (int)local_24) {
          local_1c = 1;
          goto LAB_00028b96;
        }
        param_7 = param_7 - local_24;
        param_8 = (void *)(local_24 + (int)param_8);
        for (local_18 = 0; local_18 < (int)local_20; local_18 = local_18 + 1) {
          FUN_000ad094(local_18,local_24);
          *(undefined1 *)(local_18 + local_30) = *(undefined1 *)(extraout_r1_01 + (int)local_2c);
        }
        iVar1 = FUN_0002e358(local_30,local_20,local_44);
        if ((iVar1 == 0) || (iVar1 = FUN_0002f970(local_44,1), iVar1 == 0)) break;
        for (local_18 = 0; local_18 < local_38; local_18 = local_20 + local_18) {
          iVar1 = FUN_0002e358(local_3c + local_18,local_20,local_40);
          if ((iVar1 == 0) || (iVar1 = FUN_0002d698(local_40,local_40,local_44), iVar1 == 0))
          goto LAB_00028b80;
          FUN_0002e48a(local_40,local_30);
          iVar1 = FUN_0002dd30(local_40);
          local_48 = iVar1 + 0xe;
          if (-1 < iVar1 + 7) {
            local_48 = iVar1 + 7;
          }
          local_48 = local_48 >> 3;
          if ((int)local_20 < local_48) {
            FUN_0002e48a(local_40,local_30);
            memcpy(local_3c + local_18,(void *)(local_30 + 1),local_20);
          }
          else if (local_48 < (int)local_20) {
            memset(local_3c + local_18,0,local_20 - local_48);
            FUN_0002e48a(local_40,local_3c + ((local_18 + local_20) - local_48));
          }
          else {
            FUN_0002e48a(local_40,local_3c + local_18);
          }
        }
      }
    }
LAB_00028b80:
    FUN_00020326(0x23,0x6f,0x41,"p12_key.c",199);
LAB_00028b96:
    FUN_0002a054(local_2c);
    FUN_0002a054(local_30);
    FUN_0002a054(local_28);
    FUN_0002a054(local_3c);
    FUN_0002ddd4(local_40);
    FUN_0002ddd4(local_44);
    FUN_0004113e(auStack_60);
  }
  return local_1c;
}
