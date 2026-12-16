// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040112、FUN_00029df8、FUN_00040136、FUN_0002411e、qsort，使用字符串 "tasn_enc.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002472a
// 地址：0x2472a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0002472a(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  size_t __nmemb;
  void *local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  int local_c;

  local_10 = (void *)0x0;
  local_20 = (void *)0x0;
  local_14 = (int *)0x0;
  if (param_5 != 0) {
    iVar1 = FUN_00040112(param_1);
    if (iVar1 < 2) {
      param_5 = 0;
    }
    else {
      iVar1 = FUN_00040112(param_1);
      local_14 = (int *)FUN_00029df8(iVar1 * 0xc,"tasn_enc.c",0x1c6);
      local_10 = (void *)FUN_00029df8(param_3,"tasn_enc.c",0x1c8);
      if ((local_14 == (int *)0x0) || (local_10 == (void *)0x0)) {
        return 0;
      }
    }
  }
  if (param_5 == 0) {
    local_c = 0;
    while (iVar1 = FUN_00040112(param_1), local_c < iVar1) {
      local_1c = FUN_00040136(param_1,local_c);
      FUN_0002411e(&local_1c,param_2,param_4,0xffffffff,param_6);
      local_c = local_c + 1;
    }
  }
  else {
    local_20 = local_10;
    local_c = 0;
    local_18 = local_14;
    while (iVar1 = FUN_00040112(param_1), local_c < iVar1) {
      local_1c = FUN_00040136(param_1,local_c);
      *local_18 = (int)local_20;
      iVar1 = FUN_0002411e(&local_1c,&local_20,param_4,0xffffffff,param_6);
      local_18[1] = iVar1;
      local_18[2] = local_1c;
      local_c = local_c + 1;
      local_18 = local_18 + 3;
    }
    __nmemb = FUN_00040112(param_1);
    qsort(local_14,__nmemb,0xc,FUN_000246da + 1);
    local_20 = (void *)*param_2;
    local_c = 0;
    local_18 = local_14;
    while (iVar1 = FUN_00040112(param_1), local_c < iVar1) {
      memcpy(local_20,(void *)*local_18,local_18[1]);
      local_20 = (void *)((int)local_20 + local_18[1]);
      local_c = local_c + 1;
      local_18 = local_18 + 3;
    }
    *param_2 = (int)local_20;
    if (param_5 == 2) {
      local_c = 0;
      local_18 = local_14;
      while (iVar1 = FUN_00040112(param_1), local_c < iVar1) {
        FUN_00040172(param_1,local_c,local_18[2]);
        local_c = local_c + 1;
        local_18 = local_18 + 3;
      }
    }
    FUN_0002a054(local_14);
    FUN_0002a054(local_10);
  }
  return 1;
}
