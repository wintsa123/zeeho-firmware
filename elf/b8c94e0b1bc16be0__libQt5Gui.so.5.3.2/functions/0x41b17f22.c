// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffdf、0x4000000。
// 名称：FUN_41b17f22
// 地址：0x41b17f22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b17f22(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;

  iVar4 = (int)param_2 >> 0x1f;
  uVar3 = *param_1;
  bVar5 = (int)uVar3 < 0;
  iVar2 = (int)uVar3 >> 0x1f;
  if (bVar5) {
    bVar6 = uVar3 != 0;
    uVar3 = -uVar3;
    iVar2 = -iVar2 - (uint)bVar6;
  }
  if (iVar4 < 0) {
    bVar6 = param_2 != 0;
    param_2 = -param_2;
    bVar5 = !bVar5;
    iVar4 = -iVar4 - (uint)bVar6;
  }
  uVar1 = (uint)((ulonglong)uVar3 * (ulonglong)param_2);
  uVar3 = uVar1 + 0x20 >> 6 |
          ((int)((ulonglong)uVar3 * (ulonglong)param_2 >> 0x20) + param_2 * iVar2 + uVar3 * iVar4 +
          (uint)(0xffffffdf < uVar1)) * 0x4000000;
  if (bVar5) {
    uVar3 = -uVar3;
  }
  *param_1 = uVar3;
  return;
}
