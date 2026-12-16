// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10001。
// 名称：FUN_0023d9e4
// 地址：0x23d9e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023d9e4(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;

  uVar1 = (param_4 >> 1) * 0x10001;
  if (param_5 < 2) {
    iVar5 = 0;
  }
  else {
    uVar3 = uVar1 + 0x10001;
    puVar2 = (uint *)(param_2 + -4);
    puVar7 = (uint *)(param_3 + -4);
    uVar4 = param_5 - 2U >> 1;
    puVar6 = (uint *)(param_1 + -4);
    do {
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = uVar3 & ~(*puVar2 ^ *puVar7) ^ (*puVar2 | uVar3) - (*puVar7 & uVar1);
    } while (puVar2 != (uint *)(param_2 + uVar4 * 4));
    iVar5 = (uVar4 + 1) * 2;
  }
  if (iVar5 < param_5) {
    *(ushort *)(param_1 + iVar5 * 2) =
         (ushort)param_4 & *(short *)(param_2 + iVar5 * 2) - *(short *)(param_3 + iVar5 * 2);
  }
  return;
}
