// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00、0x100、0x40010000。
// 名称：FUN_00016e2c
// 地址：0x16e2c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00016e2c(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  uint *puVar5;
  uint *puVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;

  iVar6 = *(int *)(param_7 + 0xc);
  iVar7 = *(int *)(param_7 + 0x14);
  iVar8 = *(int *)(param_7 + 0x18);
  iVar12 = *(int *)(param_7 + 0x20);
  iVar13 = *(int *)(param_7 + 0x10);
  iVar9 = *(int *)(param_7 + 0x1c);
  if (0 < param_6) {
    puVar1 = (ushort *)(param_1 + -2);
    puVar2 = (ushort *)(param_2 + -2);
    puVar4 = param_4;
    do {
      puVar5 = puVar4 + 1;
      uVar3 = *puVar4;
      uVar11 = uVar3 >> 8 & 0xff00;
      uVar10 = uVar3 >> 8 & 0xff;
      puVar1 = puVar1 + 1;
      *puVar1 = (ushort)((uVar3 >> 0x18) * iVar7 * 0x100 + uVar10 * iVar6 * 0x100 + uVar11 * iVar13
                         + 0x40010000 >> 0x11);
      puVar2 = puVar2 + 1;
      *puVar2 = (ushort)((uVar3 >> 0x18) * iVar12 * 0x100 + uVar10 * iVar8 * 0x100 + uVar11 * iVar9
                         + 0x40010000 >> 0x11);
      puVar4 = puVar5;
    } while (param_4 + param_6 != puVar5);
  }
  return;
}
