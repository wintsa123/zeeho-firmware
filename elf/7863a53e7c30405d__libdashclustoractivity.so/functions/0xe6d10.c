// 功能：BaseDialog viewShowBSDLWarnLight 中可见更新图形项可见性。
// 名称：viewShowBSDLWarnLight
// 地址：0xe6d10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::viewShowBSDLWarnLight() */

void __thiscall BaseDialog::viewShowBSDLWarnLight(BaseDialog *this)

{
  if ((*(int *)(this + 0x58) != 0) && (this[0x7a] == (BaseDialog)0x0)) {
    QGraphicsItem::setVisible((bool)((char)*(int *)(this + 0x58) + '\b'));
    this[0x7a] = (BaseDialog)0x1;
  }
  return;
}
