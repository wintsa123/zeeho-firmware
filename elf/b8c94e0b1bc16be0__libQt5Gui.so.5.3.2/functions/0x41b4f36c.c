// 功能：实现 prepare：处理相关业务逻辑；调用 QStaticText::prepare、FUN_41b4f0ec，返回处理结果。
// 名称：prepare
// 地址：0x41b4f36c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::prepare(QTransform const&, QFont const&) */

void __thiscall QStaticText::prepare(QStaticText *this,QTransform *param_1,QFont *param_2)

{
  QTransform::operator=((QTransform *)(*(int *)this + 0x24),param_1);
  QFont::operator=((QFont *)(*(int *)this + 8),param_2);
  FUN_41b4f0ec(*(undefined4 *)this);
  return;
}
