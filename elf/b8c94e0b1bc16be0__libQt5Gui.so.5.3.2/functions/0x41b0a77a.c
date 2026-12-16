// 功能：QFont：设置 Family。
// 名称：setFamily
// 地址：0x41b0a77a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setFamily(QString const&) */

void __thiscall QFont::setFamily(QFont *this,QString *param_1)

{
  int iVar1;

  if ((-1 < *(int *)(this + 4) << 0x1f) ||
     (iVar1 = ::operator==((QString *)(*(int *)this + 4),param_1), iVar1 == 0)) {
    detach(this);
    QString::operator=((QString *)(*(int *)this + 4),param_1);
    *(uint *)(this + 4) = *(uint *)(this + 4) | 1;
  }
  return;
}
