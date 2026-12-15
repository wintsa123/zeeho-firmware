// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000216a8、FUN_0002d4da、strlen、FUN_0002d1c4、FUN_0002d436，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021e90
// 地址：0x21e90
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00021e90(char *param_1,size_t param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,size_t param_7,void *param_8)

{
  undefined4 uVar1;
  size_t local_148;
  undefined1 auStack_140 [208];
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  byte abStack_6c [64];
  size_t local_2c;
  int local_28;
  size_t local_24;
  int local_20;
  int local_1c;
  size_t local_18;
  void *local_14;

  local_28 = 1;
  local_2c = FUN_000216a8(param_6);
  if ((int)local_2c < 0) {
    uVar1 = 0;
  }
  else {
    FUN_0002d4da(auStack_140);
    local_14 = param_8;
    local_24 = param_7;
    if (param_1 == (char *)0x0) {
      local_148 = 0;
    }
    else {
      local_148 = param_2;
      if (param_2 == 0xffffffff) {
        local_148 = strlen(param_1);
      }
    }
    for (; local_24 != 0; local_24 = local_24 - local_18) {
      if ((int)local_2c < (int)local_24) {
        local_18 = local_2c;
      }
      else {
        local_18 = local_24;
      }
      local_70 = (undefined1)((uint)local_28 >> 0x18);
      local_6f = (undefined1)((uint)local_28 >> 0x10);
      local_6e = (undefined1)((uint)local_28 >> 8);
      local_6d = (undefined1)local_28;
      FUN_0002d1c4(auStack_140,param_1,local_148,param_6,0);
      FUN_0002d436(auStack_140,param_3,param_4);
      FUN_0002d436(auStack_140,&local_70,4);
      FUN_0002d45a(auStack_140,abStack_6c,0);
      memcpy(local_14,abStack_6c,local_18);
      for (local_1c = 1; local_1c < param_5; local_1c = local_1c + 1) {
        FUN_0002d5ca(param_6,param_1,local_148,abStack_6c,local_2c,abStack_6c,0);
        for (local_20 = 0; local_20 < (int)local_18; local_20 = local_20 + 1) {
          *(byte *)(local_20 + (int)local_14) =
               abStack_6c[local_20] ^ *(byte *)(local_20 + (int)local_14);
        }
      }
      local_28 = local_28 + 1;
      local_14 = (void *)(local_18 + (int)local_14);
    }
    FUN_0002d592(auStack_140);
    uVar1 = 1;
  }
  return uVar1;
}
