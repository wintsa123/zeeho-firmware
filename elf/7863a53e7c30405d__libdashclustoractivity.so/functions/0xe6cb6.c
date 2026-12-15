// 功能：BaseDialog viewHideFCWWarnLight 中可见更新图形项可见性。
// 名称：viewHideFCWWarnLight
// 地址：0xe6cb6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::viewHideFCWWarnLight() */

void __thiscall BaseDialog::viewHideFCWWarnLight(BaseDialog *this)

{
  if ((*(int *)(this + 0x48) != 0) && (this[0x78] != (BaseDialog)0x0)) {
    QGraphicsItem::setVisible((bool)((char)*(int *)(this + 0x48) + '\b'));
    this[0x78] = (BaseDialog)0x0;
  }
  return;
}
