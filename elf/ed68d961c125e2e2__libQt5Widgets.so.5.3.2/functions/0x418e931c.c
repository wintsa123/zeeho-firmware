// 功能：QMenu：设置 SeparatorsCollapsible。
// 名称：setSeparatorsCollapsible
// 地址：0x418e931c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::setSeparatorsCollapsible(bool) */

void __thiscall QMenu::setSeparatorsCollapsible(QMenu *this,bool param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if (-((int)((uint)*(byte *)(iVar3 + 0x114) << 0x1b) >> 0x1f) != (uint)param_1) {
    *(byte *)(iVar3 + 0x114) = *(byte *)(iVar3 + 0x114) & 0xef | param_1 << 4;
    *(byte *)(iVar3 + 0x100) = *(byte *)(iVar3 + 0x100) | 1;
    iVar1 = QWidget::isVisible((QWidget *)this);
    if (iVar1 != 0) {
      FUN_418e91b2(iVar3);
      QWidget::update((QWidget *)this);
    }
    iVar1 = FUN_4188b07a(iVar3 + 400);
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_4186e0fe(iVar3 + 400);
                    /* WARNING: Could not recover jumptable at 0x418e9372. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x3c))(piVar2,(uint)param_1);
      return;
    }
  }
  return;
}
