// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0009d774，操作全局量 DAT_000cc01c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009cc2c
// 地址：0x9cc2c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009cc2c(undefined4 param_1,undefined *param_2,void *param_3,void *param_4,uint param_5)

{
  int iVar1;
  undefined *local_38;
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [8];
  undefined1 *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  void *local_c;

  if (((param_5 & 7) == 0) && (7 < param_5)) {
    local_1c = auStack_2c;
    local_18 = 1;
    memcpy((void *)((int)param_3 + 8),param_4,param_5);
    local_38 = param_2;
    if (param_2 == (undefined *)0x0) {
      local_38 = &DAT_000cc01c;
    }
    memcpy(local_1c,local_38,8);
    for (local_14 = 0; local_14 < 6; local_14 = local_14 + 1) {
      local_c = param_3;
      for (local_10 = 0; local_c = (void *)((int)local_c + 8), local_10 < param_5;
          local_10 = local_10 + 8) {
        memcpy(auStack_24,local_c,8);
        FUN_0009d774(auStack_2c,auStack_2c,param_1);
        local_1c[7] = (byte)local_18 ^ local_1c[7];
        if (0xff < local_18) {
          local_1c[6] = (byte)(local_18 >> 8) ^ local_1c[6];
          local_1c[5] = (byte)(local_18 >> 0x10) ^ local_1c[5];
          local_1c[4] = (byte)(local_18 >> 0x18) ^ local_1c[4];
        }
        memcpy(local_c,auStack_24,8);
        local_18 = local_18 + 1;
      }
    }
    memcpy(param_3,local_1c,8);
    iVar1 = param_5 + 8;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
