// 功能：BaseDialog viewShowRCWWarnLight 中可见更新图形项可见性。
// 名称：viewShowRCWWarnLight
// 地址：0xe6cd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::viewShowRCWWarnLight() */

void __thiscall BaseDialog::viewShowRCWWarnLight(BaseDialog *this)

{
  if ((*(int *)(this + 0x50) != 0) && (this[0x79] == (BaseDialog)0x0)) {
    QGraphicsItem::setVisible((bool)((char)*(int *)(this + 0x50) + '\b'));
    this[0x79] = (BaseDialog)0x1;
  }
  return;
}
