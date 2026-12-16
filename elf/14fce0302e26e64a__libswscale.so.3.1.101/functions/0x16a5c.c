// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00ff00、0x1ff00、0x1ffffff。
// 名称：FUN_00016a5c
// 地址：0x16a5c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00016a5c(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;

  iVar7 = *(int *)(param_7 + 0x14);
  iVar11 = *(int *)(param_7 + 0xc);
  iVar5 = *(int *)(param_7 + 0x20);
  iVar8 = *(int *)(param_7 + 0x10);
  iVar9 = *(int *)(param_7 + 0x18);
  iVar13 = *(int *)(param_7 + 0x1c);
  if (0 < param_6) {
    puVar10 = (ushort *)(param_1 + -2);
    puVar12 = param_4 + param_6 * 2;
    puVar6 = (ushort *)(param_2 + -2);
    do {
      uVar3 = *param_4;
      puVar1 = param_4 + 1;
      param_4 = param_4 + 2;
      uVar2 = (uVar3 & 0xff00ff00) + (*puVar1 & 0xff00ff00);
      uVar3 = (*puVar1 + uVar3) - uVar2;
      uVar2 = uVar2 & 0x1ff00;
      uVar4 = (uVar3 & 0x1ffffff) >> 0x10;
      uVar3 = uVar3 & 0x1ff;
      puVar10 = puVar10 + 1;
      *puVar10 = (ushort)(uVar3 * iVar7 * 0x100 + uVar4 * iVar11 * 0x100 + uVar2 * iVar8 +
                          -0x7ffe0000 >> 0x12);
      puVar6 = puVar6 + 1;
      *puVar6 = (ushort)(uVar3 * iVar5 * 0x100 + uVar4 * iVar9 * 0x100 + uVar2 * iVar13 +
                         -0x7ffe0000 >> 0x12);
    } while (puVar12 != param_4);
  }
  return;
}
