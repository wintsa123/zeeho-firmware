// 功能：构造 QInputMethodEvent 对象。
// 名称：QInputMethodEvent
// 地址：0x41ae964c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethodEvent::QInputMethodEvent(QString const&, QList<QInputMethodEvent::Attribute> const&)
    */

QInputMethodEvent * __thiscall
QInputMethodEvent::QInputMethodEvent(QInputMethodEvent *this,QString *param_1,QList *param_2)

{
  QEvent::QEvent((QEvent *)this,0x53);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined ***)this = &PTR_FUN_41aea644_1_41bf12a8;
  FUN_41ad6a76();
  FUN_41aea516(this + 0x10,param_2);
  *(undefined4 **)(this + 0x14) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
