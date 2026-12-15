// 功能：通过过程链接表转发对 QList::removeAt 的调用。
// 名称：removeAt
// 地址：0x41fe63bc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QPixmap>::removeAt(QList<QPixmap> *this,int param_1)

{
  removeAt(this,param_1);
  return;
}
