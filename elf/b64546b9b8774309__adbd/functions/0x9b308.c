// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002c2a0、FUN_0002c056、FUN_000210f2、FUN_00040c02，使用字符串 "cms_sd.c"，并访问全局量 DAT_000d0730，根据条件分支处理。
// 名称：FUN_0009b308
// 地址：0x9b308
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009b308(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [24];
  undefined4 local_14;
  int local_10;
  int local_c;

  local_34 = 0;
  local_c = -1;
  local_10 = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_00020326(0x2e,0x98,0x86,"cms_sd.c",0x30a);
    local_c = -1;
  }
  else {
    uVar1 = FUN_0002c2a0(**(undefined4 **)(param_1 + 8));
    uVar1 = FUN_0002c056(uVar1);
    local_10 = FUN_000210f2(uVar1);
    if (local_10 == 0) {
      local_c = -1;
    }
    else {
      FUN_00040c02(auStack_2c);
      iVar2 = FUN_00073650(auStack_2c,auStack_30,local_10,0,*(undefined4 *)(param_1 + 0x20));
      if ((0 < iVar2) &&
         (local_14 = FUN_00024060(*(undefined4 *)(param_1 + 0xc),&local_34,&DAT_000d0730),
         local_34 != 0)) {
        local_c = FUN_00040e52(auStack_2c,local_34,local_14);
        FUN_0002a054(local_34);
        if (local_c < 1) {
          local_c = -1;
        }
        else {
          local_c = FUN_0007378e(auStack_2c,*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),
                                 **(undefined4 **)(param_1 + 0x14));
          if (local_c < 1) {
            FUN_00020326(0x2e,0x98,0x9e,"cms_sd.c",0x323);
          }
        }
      }
      FUN_0004113e(auStack_2c);
    }
  }
  return local_c;
}
