// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020326、FUN_00022ad0、FUN_0002a054、FUN_00029df8、FUN_00022b3a，使用字符串 "a_object.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002294a
// 地址：0x2294a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002294a(int *param_1,int *param_2,size_t param_3)

{
  void *__src;
  size_t sVar1;
  int local_18;
  void *local_14;
  char *local_10;
  undefined4 *local_c;

  local_18 = 0;
  local_10 = (char *)*param_2;
  for (; local_18 < (int)param_3; local_18 = local_18 + 1) {
    if ((*local_10 == -0x80) && ((local_18 == 0 || (-1 < local_10[-1])))) {
      FUN_00020326(0xd,0xc4,0xd8,"a_object.c",300);
      return (undefined4 *)0x0;
    }
    local_10 = local_10 + 1;
  }
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || ((*(uint *)(*param_1 + 0x14) & 1) == 0)) {
    local_c = (undefined4 *)FUN_00022ad0();
    if (local_c == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    local_c = (undefined4 *)*param_1;
  }
  __src = (void *)*param_2;
  local_14 = (void *)local_c[4];
  local_c[4] = 0;
  if ((local_14 == (void *)0x0) || ((int)local_c[3] < (int)param_3)) {
    local_c[3] = 0;
    if (local_14 != (void *)0x0) {
      FUN_0002a054(local_14);
    }
    if (param_3 == 0) {
      sVar1 = 1;
    }
    else {
      sVar1 = param_3;
    }
    local_14 = (void *)FUN_00029df8(sVar1,"a_object.c",0x143);
    if (local_14 == (void *)0x0) {
      FUN_00020326(0xd,0xc4,0x41,"a_object.c",0x155);
      if ((local_c != (undefined4 *)0x0) &&
         ((param_1 == (int *)0x0 || (local_c != (undefined4 *)*param_1)))) {
        FUN_00022b3a(local_c);
      }
      return (undefined4 *)0x0;
    }
    local_c[5] = local_c[5] | 8;
  }
  memcpy(local_14,__src,param_3);
  local_c[4] = local_14;
  local_c[3] = param_3;
  *local_c = 0;
  local_c[1] = 0;
  if (param_1 != (int *)0x0) {
    *param_1 = (int)local_c;
  }
  *param_2 = param_3 + (int)__src;
  return local_c;
}
