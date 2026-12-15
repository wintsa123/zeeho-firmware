// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000279b6、FUN_0002724c、FUN_00029df8、memcpy、FUN_0002a054，使用字符串 "a_int.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022fec
// 地址：0x22fec
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t * FUN_00022fec(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 auStack_30 [4];
  int local_2c;
  size_t local_28;
  char *local_24;
  void *local_20;
  uint local_1c;
  undefined4 local_18;
  size_t *local_14;

  local_14 = (size_t *)0x0;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    local_14 = (size_t *)FUN_000279b6(2);
    if (local_14 == (size_t *)0x0) {
      return (size_t *)0x0;
    }
    local_14[1] = 2;
  }
  else {
    local_14 = (size_t *)*param_1;
  }
  local_24 = (char *)*param_2;
  local_1c = FUN_0002724c(&local_24,&local_28,&local_2c,auStack_30,param_3);
  if ((local_1c & 0x80) == 0) {
    if (local_2c == 2) {
      local_20 = (void *)FUN_00029df8(local_28 + 1,"a_int.c",0x131);
      if (local_20 != (void *)0x0) {
        local_14[1] = 2;
        if (local_28 != 0) {
          if ((*local_24 == '\0') && (local_28 != 1)) {
            local_24 = local_24 + 1;
            local_28 = local_28 - 1;
          }
          memcpy(local_20,local_24,local_28);
          local_24 = local_24 + local_28;
        }
        if (local_14[2] != 0) {
          FUN_0002a054(local_14[2]);
        }
        local_14[2] = (size_t)local_20;
        *local_14 = local_28;
        if (param_1 != (int *)0x0) {
          *param_1 = (int)local_14;
        }
        *param_2 = local_24;
        return local_14;
      }
      local_18 = 0x41;
      local_20 = (void *)0x0;
    }
    else {
      local_18 = 0x73;
    }
  }
  else {
    local_18 = 0x66;
  }
  FUN_00020326(0xd,0x96,local_18,"a_int.c",0x149);
  if ((local_14 != (size_t *)0x0) && ((param_1 == (int *)0x0 || (local_14 != (size_t *)*param_1))))
  {
    FUN_00027a16(local_14);
  }
  return (size_t *)0x0;
}
