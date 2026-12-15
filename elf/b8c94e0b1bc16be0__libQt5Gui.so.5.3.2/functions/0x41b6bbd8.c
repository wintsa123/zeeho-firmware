// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7e0、0xfffff81f、0xf81f。
// 名称：FUN_41b6bbd8
// 地址：0x41b6bbd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6bbd8(uint *param_1,ushort *param_2,uint param_3,int param_4,byte param_5)

{
  uint *puVar1;
  ushort *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;

  uVar4 = (uint)param_5;
  puVar1 = param_1;
  puVar2 = param_2;
  if (((uint)param_1 & 3) != 0) {
    param_3 = param_3 - 1;
    puVar2 = param_2 + 1;
    puVar1 = (uint *)((int)param_1 + 2);
    *(ushort *)param_1 =
         (ushort)((int)(param_4 * (*param_2 & 0x7e0) + uVar4 * ((ushort)*param_1 & 0x7e0)) >> 5) &
         0x7e0 | (ushort)((int)(param_4 * (*param_2 & 0xfffff81f) +
                               uVar4 * ((ushort)*param_1 & 0xfffff81f)) >> 5) & 0xf81f;
  }
  iVar5 = (int)param_3 >> 1;
  if ((iVar5 != 0) && (((uint)puVar2 & 3) == 0)) {
    puVar3 = (uint *)(puVar2 + -2);
    puVar6 = puVar1 + iVar5;
    for (; puVar1 != puVar6; puVar1 = puVar1 + 1) {
      puVar3 = puVar3 + 1;
      *puVar1 = param_4 * (*puVar3 & 0x7e0f81f) + uVar4 * (*puVar1 & 0x7e0f81f) >> 5 & 0x7e0f81f |
                param_4 * (*puVar3 >> 5 & 0x7c0f83f) + uVar4 * (*puVar1 >> 5 & 0x7c0f83f) &
                0xf81f07e0;
    }
    puVar2 = puVar2 + iVar5 * 2;
    param_3 = param_3 & 1;
  }
  puVar2 = puVar2 + -1;
  puVar3 = (uint *)((int)puVar1 + param_3 * 2);
  for (; puVar1 != puVar3; puVar1 = (uint *)((int)puVar1 + 2)) {
    puVar2 = puVar2 + 1;
    *(ushort *)puVar1 =
         (ushort)((int)(param_4 * (*puVar2 & 0x7e0) + uVar4 * ((ushort)*puVar1 & 0x7e0)) >> 5) &
         0x7e0 | (ushort)((int)(param_4 * (*puVar2 & 0xfffff81f) +
                               uVar4 * ((ushort)*puVar1 & 0xfffff81f)) >> 5) & 0xf81f;
  }
  return;
}
