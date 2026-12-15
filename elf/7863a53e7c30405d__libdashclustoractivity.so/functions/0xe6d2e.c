// 功能：BaseDialog viewHideBSDLWarnLight 中可见更新图形项可见性。
// 名称：viewHideBSDLWarnLight
// 地址：0xe6d2e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::viewHideBSDLWarnLight() */

void __thiscall BaseDialog::viewHideBSDLWarnLight(BaseDialog *this)

{
  if ((*(int *)(this + 0x58) != 0) && (this[0x7a] != (BaseDialog)0x0)) {
    QGraphicsItem::setVisible((bool)((char)*(int *)(this + 0x58) + '\b'));
    this[0x7a] = (BaseDialog)0x0;
  }
  return;
}
