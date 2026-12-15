// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4654、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003bb60
// 地址：0x3bb60
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003bb60(uint *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_34;

  if (4 < param_2) {
    puVar7 = param_1 + (param_2 - 5U & 0xfffffffe) + 2;
    uVar10 = param_1[2] ^ (int)param_1[2] >> 0x1f;
    uVar12 = param_1[3] ^ (int)param_1[3] >> 0x1f;
    puVar4 = param_3;
    uVar1 = param_1[1] ^ (int)param_1[1] >> 0x1f;
    uVar2 = *param_1 ^ (int)*param_1 >> 0x1f;
    do {
      uVar11 = uVar12;
      uVar9 = uVar10;
      local_34 = (int)uVar2 >> 1;
      iVar6 = 0x7fffffff;
      uVar10 = param_1[4] ^ (int)param_1[4] >> 0x1f;
      uVar12 = param_1[5] ^ (int)param_1[5] >> 0x1f;
      local_34 = local_34 + ((int)uVar10 >> 1);
      iVar8 = ((int)uVar1 >> 1) + ((int)uVar12 >> 1);
      if (local_34 < (int)uVar9) {
        iVar6 = FUN_000a4654(local_34 << (LZCOUNT(uVar9) - 1U & 0xff),
                             uVar9 << (LZCOUNT(uVar9) - 1U & 0xff),8);
        iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) << 1;
      }
      iVar3 = 0x7fffffff;
      puVar4[2] = iVar6;
      if (iVar8 < (int)uVar11) {
        iVar6 = FUN_000a4654(iVar8 << (LZCOUNT(uVar11) - 1U & 0xff),
                             uVar11 << (LZCOUNT(uVar11) - 1U & 0xff),8);
        iVar3 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) << 1;
      }
      param_1 = param_1 + 2;
      puVar4[3] = iVar3;
      puVar4 = puVar4 + 2;
      uVar1 = uVar11;
      uVar2 = uVar9;
    } while (puVar7 != param_1);
  }
  *param_3 = param_3[2];
  param_3[1] = param_3[2];
  puVar4 = param_3 + param_2 + -3;
  do {
    puVar5 = puVar4 + 1;
    *puVar4 = 0x40000000;
    puVar4 = puVar5;
  } while (param_3 + param_2 != puVar5);
  return;
}
