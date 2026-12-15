// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020326、FUN_00027a16、FUN_000279b6、FUN_00029df8、memcpy，使用字符串 "a_bitstr.c"，并访问全局量 LAB_00042d58，根据条件分支处理。
// 名称：FUN_00042c44
// 地址：0x42c44
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t * FUN_00042c44(int *param_1,undefined4 *param_2,int param_3)

{
  size_t __n;
  uint uVar1;
  undefined4 local_18;
  void *local_14;
  byte *local_10;
  size_t *local_c;

  local_c = (size_t *)0x0;
  if (param_3 < 1) {
    local_18 = 0x98;
LAB_00042d58:
    FUN_00020326(0xd,0xbd,local_18,"a_bitstr.c",0xa8);
    if ((local_c != (size_t *)0x0) && ((param_1 == (int *)0x0 || (local_c != (size_t *)*param_1))))
    {
      FUN_00027a16(local_c);
    }
    local_c = (size_t *)0x0;
  }
  else {
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      local_c = (size_t *)FUN_000279b6(3);
      if (local_c == (size_t *)0x0) {
        return (size_t *)0x0;
      }
    }
    else {
      local_c = (size_t *)*param_1;
    }
    local_10 = (byte *)*param_2 + 1;
    uVar1 = (uint)*(byte *)*param_2;
    local_c[3] = local_c[3] & 0xfffffff0;
    local_c[3] = local_c[3] | uVar1 & 7 | 8;
    __n = param_3 - 1;
    if (param_3 < 2) {
      local_14 = (void *)0x0;
    }
    else {
      local_14 = (void *)FUN_00029df8(__n,"a_bitstr.c",0x93);
      if (local_14 == (void *)0x0) {
        local_18 = 0x41;
        goto LAB_00042d58;
      }
      memcpy(local_14,local_10,__n);
      *(byte *)(param_3 + -2 + (int)local_14) =
           (byte)(0xff << uVar1) & *(byte *)(param_3 + -2 + (int)local_14);
      local_10 = local_10 + __n;
    }
    *local_c = __n;
    if (local_c[2] != 0) {
      FUN_0002a054(local_c[2]);
    }
    local_c[2] = (size_t)local_14;
    local_c[1] = 3;
    if (param_1 != (int *)0x0) {
      *param_1 = (int)local_c;
    }
    *param_2 = local_10;
  }
  return local_c;
}
