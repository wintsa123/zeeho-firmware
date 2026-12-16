// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021660、FUN_0002977c、FUN_00040c6e、FUN_00040e52、FUN_00040e9c，使用字符串 "hmac.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d1c4
// 地址：0x2d1c4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d1c4(int *param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_b0;
  byte abStack_9c [128];
  int local_1c;
  uint local_18;
  int local_14;

  if (param_4 == 0) {
    local_b0 = *param_1;
  }
  else {
    *param_1 = param_4;
    local_b0 = param_4;
  }
  local_18 = (uint)(param_4 != 0);
  if (param_2 != (void *)0x0) {
    local_18 = 1;
    local_1c = FUN_00021660(local_b0);
    if (0x80 < local_1c) {
      FUN_0002977c("hmac.c",0x52,"j <= (int)sizeof(ctx->key)");
    }
    if (local_1c < (int)param_3) {
      iVar1 = FUN_00040c6e(param_1 + 1,local_b0,param_5);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_00040e52(param_1 + 1,param_2,param_3);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_00040e9c(param_1 + 1,param_1 + 0x14,param_1 + 0x13);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      if (((int)param_3 < 0) || (0x80 < (int)param_3)) {
        FUN_0002977c("hmac.c",0x5f,"len>=0 && len<=(int)sizeof(ctx->key)");
      }
      memcpy(param_1 + 0x14,param_2,param_3);
      param_1[0x13] = param_3;
    }
    if (param_1[0x13] != 0x80) {
      memset((void *)((int)param_1 + param_1[0x13] + 0x50),0,0x80 - param_1[0x13]);
    }
  }
  if (local_18 != 0) {
    for (local_14 = 0; local_14 < 0x80; local_14 = local_14 + 1) {
      abStack_9c[local_14] = *(byte *)((int)param_1 + local_14 + 0x50) ^ 0x36;
    }
    iVar1 = FUN_00040c6e(param_1 + 7,local_b0,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_00021660(local_b0);
    iVar1 = FUN_00040e52(param_1 + 7,abStack_9c,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    for (local_14 = 0; local_14 < 0x80; local_14 = local_14 + 1) {
      abStack_9c[local_14] = *(byte *)((int)param_1 + local_14 + 0x50) ^ 0x5c;
    }
    iVar1 = FUN_00040c6e(param_1 + 0xd,local_b0,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_00021660(local_b0);
    iVar1 = FUN_00040e52(param_1 + 0xd,abStack_9c,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_00040f42(param_1 + 1,param_1 + 7);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}
