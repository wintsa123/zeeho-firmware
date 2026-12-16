// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "x_long.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000763d6
// 地址：0x763d6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000763d6(uint *param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint local_1c;
  uint local_14;
  int local_10;

  if (param_3 < 5) {
    if ((param_3 == 0) || (-1 < *param_2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    local_14 = 0;
    for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
      if (bVar1) {
        bVar2 = ~param_2[local_10];
      }
      else {
        bVar2 = param_2[local_10];
      }
      local_14 = local_14 << 8 | (uint)bVar2;
    }
    local_1c = local_14;
    if (bVar1) {
      local_1c = -(local_14 + 1);
    }
    if (*(uint *)(param_6 + 0x14) == local_1c) {
      FUN_00020326(0xd,0xa6,0x80,"x_long.c",0xa8);
      uVar3 = 0;
    }
    else {
      *param_1 = local_1c;
      uVar3 = 1;
    }
  }
  else {
    FUN_00020326(0xd,0xa6,0x80,"x_long.c",0x96);
    uVar3 = 0;
  }
  return uVar3;
}
