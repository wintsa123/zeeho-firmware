// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4df2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b6d368
// 地址：0x41b6d368
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b6d368(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  uVar1 = FUN_41af4df2(*(undefined4 *)(param_2 + 4));
  uVar2 = FUN_41af4df2(*(undefined4 *)(param_2 + 8));
  uVar3 = FUN_41af4df2(param_1);
  uVar5 = (uVar3 & 0xffffff) >> 0x10;
  uVar7 = (uVar3 & 0xffff) >> 8;
  iVar10 = uVar5 - ((uVar1 & 0xffffff) >> 0x10);
  iVar6 = uVar5 - ((uVar2 & 0xffffff) >> 0x10);
  iVar11 = uVar7 - ((uVar1 & 0xffff) >> 8);
  iVar8 = uVar7 - ((uVar2 & 0xffff) >> 8);
  iVar4 = (uVar3 & 0xff) - (uVar1 & 0xff);
  iVar9 = (uVar3 & 0xff) - (uVar2 & 0xff);
  if (iVar9 * iVar9 + iVar6 * iVar6 + iVar8 * iVar8 <=
      iVar4 * iVar4 + iVar10 * iVar10 + iVar11 * iVar11) {
    uVar1 = uVar2;
  }
  return uVar1;
}
