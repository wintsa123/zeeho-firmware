// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000273b6
// 地址：0x273b6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000273b6(undefined4 *param_1,undefined4 *param_2,uint *param_3,int param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  bool bVar3;
  int local_28;
  uint local_14;
  uint local_10;
  byte *local_c;

  pbVar1 = (byte *)*param_1;
  local_10 = 0;
  if (param_4 < 1) {
    uVar2 = 0;
  }
  else {
    if (*pbVar1 == 0x80) {
      *param_2 = 1;
      local_10 = 0;
      local_c = pbVar1 + 1;
    }
    else {
      *param_2 = 0;
      local_14 = *pbVar1 & 0x7f;
      local_c = pbVar1 + 1;
      if ((char)*pbVar1 < '\0') {
        if (4 < local_14) {
          return 0;
        }
        local_28 = param_4 + -2;
        if (param_4 == 1) {
          return 0;
        }
        while (local_14 != 0) {
          local_10 = local_10 << 8 | (uint)*local_c;
          bVar3 = local_28 == 0;
          local_28 = local_28 + -1;
          local_14 = local_14 - 1;
          local_c = local_c + 1;
          if (bVar3) {
            return 0;
          }
        }
      }
      else {
        local_10 = local_14;
      }
    }
    if ((int)local_10 < 0) {
      uVar2 = 0;
    }
    else {
      *param_1 = local_c;
      *param_3 = local_10;
      uVar2 = 1;
    }
  }
  return uVar2;
}
