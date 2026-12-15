// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002a054、FUN_00029df8、memset、FUN_00020326，使用字符串 "a_enum.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000740b0
// 地址：0x740b0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000740b0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [8];
  int local_18;
  uint local_14;
  int local_10;
  int local_c;

  param_1[1] = 10;
  if (*param_1 < 5) {
    if (param_1[2] != 0) {
      FUN_0002a054(param_1[2]);
    }
    iVar1 = FUN_00029df8(5,"a_enum.c",0x51);
    param_1[2] = iVar1;
    if (param_1[2] != 0) {
      memset((void *)param_1[2],0,5);
    }
  }
  if (param_1[2] == 0) {
    FUN_00020326(0xd,0x70,0x41,"a_enum.c",0x56);
    uVar2 = 0;
  }
  else {
    local_18 = param_2;
    if (param_2 < 0) {
      local_18 = -param_2;
      param_1[1] = 0x10a;
    }
    local_14 = 0;
    for (; (local_14 < 4 && (local_18 != 0)); local_18 = local_18 >> 8) {
      auStack_20[local_14] = (char)local_18;
      local_14 = local_14 + 1;
    }
    local_c = 0;
    for (local_10 = local_14 - 1; iVar1 = local_c, -1 < local_10; local_10 = local_10 + -1) {
      local_c = local_c + 1;
      *(undefined1 *)(iVar1 + param_1[2]) = auStack_20[local_10];
    }
    *param_1 = local_c;
    uVar2 = 1;
  }
  return uVar2;
}
