// 功能：构造 DialogControl 对象。
// 名称：DialogControl
// 地址：0x32f10
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::DialogControl(int) */

DialogControl * __thiscall DialogControl::DialogControl(DialogControl *this,int param_1)

{
  Rule1 *this_00;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00097d1c;
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 **)(this + 0xc) = &QArrayData::shared_null;
  *(undefined2 *)(this + 0x30) = 0;
  *(undefined2 *)(this + 0x24) = 0x100;
  QString::QString((QString *)(this + 0x34),"");
  this[0x3c] = (DialogControl)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x10100;
  this[0x60] = (DialogControl)0x0;
  QTimer::QTimer((QTimer *)(this + 100),(QObject *)0x0);
  *(undefined4 *)(this + 0x7c) = 0;
  if (param_1 == 0) {
    this_00 = operator_new(0x14);
    Rule1::Rule1(this_00,this);
  }
  else if (param_1 == 1) {
    this_00 = operator_new(0x14);
    Rule2::Rule2((Rule2 *)this_00,this);
  }
  else {
    this_00 = operator_new(0x14);
    Rule1::Rule1(this_00,this);
  }
  *(Rule1 **)(this + 0x28) = this_00;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  return this;
}
