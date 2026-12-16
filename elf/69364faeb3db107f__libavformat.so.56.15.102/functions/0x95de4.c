// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095de4
// 地址：0x95de4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00095de4(ushort *param_1,ushort *param_2,int param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;

  if (param_3 < 8) {
    iVar5 = 0;
  }
  else {
    uVar4 = param_3 - 8U >> 3;
    puVar1 = param_2;
    puVar3 = param_1;
    do {
      puVar2 = puVar1 + 8;
      *puVar3 = *puVar1 << 8 | *puVar1 >> 8;
      puVar3[1] = puVar1[1] << 8 | puVar1[1] >> 8;
      puVar3[2] = puVar1[2] << 8 | puVar1[2] >> 8;
      puVar3[3] = puVar1[3] << 8 | puVar1[3] >> 8;
      puVar3[4] = puVar1[4] << 8 | puVar1[4] >> 8;
      puVar3[5] = puVar1[5] << 8 | puVar1[5] >> 8;
      puVar3[6] = puVar1[6] << 8 | puVar1[6] >> 8;
      puVar3[7] = puVar1[7] << 8 | puVar1[7] >> 8;
      puVar1 = puVar2;
      puVar3 = puVar3 + 8;
    } while (puVar2 != param_2 + uVar4 * 8 + 8);
    iVar5 = (uVar4 + 1) * 8;
  }
  if (iVar5 < param_3) {
    param_1[iVar5] = param_2[iVar5] >> 8 | param_2[iVar5] << 8;
    if ((((iVar5 + 1 < param_3) &&
         (param_1[iVar5 + 1] = param_2[iVar5 + 1] >> 8 | param_2[iVar5 + 1] << 8,
         iVar5 + 2 < param_3)) &&
        (param_1[iVar5 + 2] = param_2[iVar5 + 2] >> 8 | param_2[iVar5 + 2] << 8, iVar5 + 3 < param_3
        )) && (((param_1[iVar5 + 3] = param_2[iVar5 + 3] << 8 | param_2[iVar5 + 3] >> 8,
                iVar5 + 4 < param_3 &&
                (param_1[iVar5 + 4] = param_2[iVar5 + 4] >> 8 | param_2[iVar5 + 4] << 8,
                iVar5 + 5 < param_3)) &&
               ((param_1[iVar5 + 5] = param_2[iVar5 + 5] << 8 | param_2[iVar5 + 5] >> 8,
                iVar5 + 6 < param_3 &&
                (param_1[iVar5 + 6] = param_2[iVar5 + 6] << 8 | param_2[iVar5 + 6] >> 8,
                iVar5 + 7 < param_3)))))) {
      param_1[iVar5 + 7] = param_2[iVar5 + 7] << 8 | param_2[iVar5 + 7] >> 8;
    }
  }
  return;
}
