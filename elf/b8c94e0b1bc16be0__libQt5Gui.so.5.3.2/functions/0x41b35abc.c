// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffdf、0x4000000，返回处理结果。
// 名称：FUN_41b35abc
// 地址：0x41b35abc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b35abc(uint param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;

  bVar5 = (int)param_1 < 0;
  uVar3 = *param_2;
  iVar2 = (int)param_1 >> 0x1f;
  iVar4 = (int)uVar3 >> 0x1f;
  if (bVar5) {
    bVar6 = param_1 != 0;
    param_1 = -param_1;
    iVar2 = -iVar2 - (uint)bVar6;
  }
  if (iVar4 < 0) {
    bVar6 = uVar3 != 0;
    uVar3 = -uVar3;
    bVar5 = !bVar5;
    iVar4 = -iVar4 - (uint)bVar6;
  }
  uVar1 = (uint)((ulonglong)param_1 * (ulonglong)uVar3);
  uVar3 = uVar1 + 0x20 >> 6 |
          ((int)((ulonglong)param_1 * (ulonglong)uVar3 >> 0x20) + uVar3 * iVar2 + param_1 * iVar4 +
          (uint)(0xffffffdf < uVar1)) * 0x4000000;
  if (bVar5) {
    uVar3 = -uVar3;
  }
  return uVar3;
}
