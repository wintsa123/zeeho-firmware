// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00086c64、FUN_00020326、FUN_0007a686、FUN_0007a938、FUN_00026f58，使用字符串 "asn1_gen.c"，并访问全局量 LAB_0007a224，根据条件分支处理。
// 名称：FUN_00079eb2
// 地址：0x79eb2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00079eb2(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_1f4 [4];
  undefined1 auStack_1f0 [4];
  undefined4 local_1ec;
  undefined1 *local_1e8;
  undefined1 *local_1e4;
  void *local_1e0;
  void *local_1dc;
  int local_1d8 [5];
  int local_1c4 [100];
  int local_34;
  uint local_30;
  uint local_2c;
  size_t local_28;
  undefined1 *local_24;
  size_t local_20;
  int local_1c;
  int *local_18;
  int local_14;

  local_1dc = (void *)0x0;
  local_24 = (undefined1 *)0x0;
  local_2c = 0;
  local_1d8[0] = -1;
  local_1d8[1] = -1;
  local_1d8[3] = 1;
  local_34 = 0;
  iVar1 = FUN_00086c64(param_1,0x2c,1,0x7a259,local_1d8);
  if (iVar1 != 0) {
    return 0;
  }
  if ((local_1d8[2] == 0x10) || (local_1d8[2] == 0x11)) {
    if (param_2 == 0) {
      FUN_00020326(0xd,0xb2,0xc0,"asn1_gen.c",0xa3);
      return 0;
    }
    local_14 = FUN_0007a686(local_1d8[2],local_1d8[4],param_2);
  }
  else {
    local_14 = FUN_0007a938(local_1d8[4],local_1d8[3],local_1d8[2]);
  }
  if (local_14 == 0) {
    return 0;
  }
  if ((local_1d8[0] == -1) && (local_34 == 0)) {
    return local_14;
  }
  local_28 = FUN_00026f58(local_14,&local_1dc);
  FUN_00026f92(local_14);
  local_14 = 0;
  local_1e0 = local_1dc;
  if (local_1d8[0] == -1) {
    local_20 = local_28;
  }
  else {
    local_30 = FUN_0002724c(&local_1e0,&local_1ec,auStack_1f0,auStack_1f4,local_28);
    if ((local_30 & 0x80) != 0) goto LAB_0007a224;
    local_28 = local_28 - ((int)local_1e0 - (int)local_1dc);
    if ((local_30 & 1) == 0) {
      local_2c = local_30 & 0x20;
    }
    else {
      local_2c = 2;
      local_1ec = 0;
    }
    local_20 = FUN_00027648(0,local_1ec,local_1d8[0]);
  }
  local_18 = local_1d8 + local_34 * 5;
  for (local_1c = 0; local_1c < local_34; local_1c = local_1c + 1) {
    local_20 = local_18[3] + local_20;
    local_18[4] = local_20;
    local_20 = FUN_00027648(0,local_20,*local_18);
    local_18 = local_18 + -5;
  }
  local_24 = (undefined1 *)FUN_00029df8(local_20,"asn1_gen.c",0xe5);
  if (local_24 != (undefined1 *)0x0) {
    local_18 = local_1c4;
    local_1e4 = local_24;
    for (local_1c = 0; local_1c < local_34; local_1c = local_1c + 1) {
      FUN_00027484(&local_1e4,local_18[2],local_18[4],*local_18,local_18[1]);
      if (local_18[3] != 0) {
        *local_1e4 = 0;
        local_1e4 = local_1e4 + 1;
      }
      local_18 = local_18 + 5;
    }
    if (local_1d8[0] != -1) {
      if ((local_1d8[1] == 0) && ((local_1d8[0] == 0x10 || (local_1d8[0] == 0x11)))) {
        local_2c = 0x20;
      }
      FUN_00027484(&local_1e4,local_2c,local_1ec,local_1d8[0],local_1d8[1]);
    }
    memcpy(local_1e4,local_1e0,local_28);
    local_1e8 = local_24;
    local_14 = FUN_00026f30(0,&local_1e8,local_20);
  }
LAB_0007a224:
  if (local_1dc != (void *)0x0) {
    FUN_0002a054(local_1dc);
  }
  if (local_24 != (undefined1 *)0x0) {
    FUN_0002a054(local_24);
  }
  return local_14;
}
