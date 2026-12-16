// 功能：QPageLayout：设置 PageSize。
// 名称：setPageSize
// 地址：0x41b771c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::setPageSize(QPageSize const&, QMarginsF const&) */

void __thiscall QPageLayout::setPageSize(QPageLayout *this,QPageSize *param_1,QMarginsF *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  iVar1 = QPageSize::isValid(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_41b77614(this);
  QPageSize::operator=((QPageSize *)(*(int *)this + 4),param_1);
  iVar1 = *(int *)this;
  uVar3 = FUN_41b7694e(iVar1,*(undefined4 *)(iVar1 + 0x10));
  uVar2 = *(undefined4 *)this;
  *(undefined8 *)(iVar1 + 0x14) = uVar3;
  FUN_41b768f6(uVar2,param_2);
  return;
}
