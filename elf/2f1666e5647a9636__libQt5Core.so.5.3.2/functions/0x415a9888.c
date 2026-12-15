// 功能：QMimeData：设置 Html。
// 名称：setHtml
// 地址：0x415a9888
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::setHtml(QString const&) */

void __thiscall QMimeData::setHtml(QMimeData *this,QString *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  QVariant aQStack_28 [20];

  uVar1 = *(undefined4 *)(this + 4);
  FUN_414dabe4(&local_30,"text/html");
  FUN_414f8bc8(auStack_34,local_30,uStack_2c);
  ::QVariant::QVariant(aQStack_28,param_1);
  FUN_415a971a(uVar1,auStack_34,aQStack_28);
  ::QVariant::~QVariant(aQStack_28);
  FUN_414d7bdc(auStack_34);
  return;
}
