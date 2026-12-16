// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPageLayout::setUnits、QPageLayout::setMargins、QPageLayout::margins、FUN_41b761dc、QPageLayout::units，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b76302
// 地址：0x41b76302
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b76302(int param_1,QMarginsF *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  QPageLayout *this;
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s13;

  this = (QPageLayout *)(param_1 + 4);
  QPageLayout::setUnits(this,param_3,param_3,param_4,param_1,param_2,param_3,param_4);
  QPageLayout::setMargins(this,param_2);
  uVar3 = QPageLayout::margins(this);
  iVar1 = FUN_41b761dc(uVar3,*(undefined4 *)param_2);
  bVar2 = false;
  if ((((iVar1 != 0) &&
       (iVar1 = FUN_41b761dc(extraout_s13,*(undefined4 *)(param_2 + 4)), bVar2 = false, iVar1 != 0))
      && (iVar1 = FUN_41b761dc(extraout_s2,*(undefined4 *)(param_2 + 8)), bVar2 = false, iVar1 != 0)
      ) && (iVar1 = FUN_41b761dc(extraout_s3,*(undefined4 *)(param_2 + 0xc)), bVar2 = false,
           iVar1 != 0)) {
    iVar1 = QPageLayout::units(this);
    bVar2 = iVar1 == param_3;
  }
  return bVar2;
}
