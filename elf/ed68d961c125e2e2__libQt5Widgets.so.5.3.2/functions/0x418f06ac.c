// 功能：QPushButton：设置 Default。
// 名称：setDefault
// 地址：0x418f06ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::setDefault(bool) */

void __thiscall QPushButton::setDefault(QPushButton *this,bool param_1)

{
  int iVar1;
  uint uVar2;
  undefined **local_28;
  undefined4 local_24;
  QPushButton *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar2 = (uint)*(byte *)(*(int *)(this + 4) + 0x13c);
  if (-((int)(uVar2 << 0x1d) >> 0x1f) != (uint)param_1) {
    uVar2 = uVar2 & 0xfffffffb | (uint)param_1 << 2;
    *(char *)(*(int *)(this + 4) + 0x13c) = (char)uVar2;
    if (((int)(uVar2 << 0x1d) < 0) && (iVar1 = FUN_418f0610(), iVar1 != 0)) {
      QDialogPrivate::setMainDefault(*(QPushButton **)(iVar1 + 4));
    }
    QWidget::update((QWidget *)this);
    local_1c = 0xffffffff;
    local_28 = &PTR_LAB_4188a88a_1_41a2868c;
    local_18 = 0x400;
    uStack_14 = 0;
    local_24 = 0x800a;
    local_20 = this;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
  }
  return;
}
