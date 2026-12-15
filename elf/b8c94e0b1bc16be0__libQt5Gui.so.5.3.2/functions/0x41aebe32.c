// 功能：构造 QPalette 对象。
// 名称：QPalette
// 地址：0x41aebe32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::QPalette(QBrush const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&,
   QBrush const&, QBrush const&, QBrush const&, QBrush const&) */

QPalette * __thiscall
QPalette::QPalette(QPalette *this,QBrush *param_1,QBrush *param_2,QBrush *param_3,QBrush *param_4,
                  QBrush *param_5,QBrush *param_6,QBrush *param_7,QBrush *param_8,QBrush *param_9)

{
  init(this);
  setColorGroup(this,5,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return this;
}
