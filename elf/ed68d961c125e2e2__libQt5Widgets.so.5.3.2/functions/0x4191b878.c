// 功能：构造 QProgressDialog 对象。
// 名称：QProgressDialog
// 地址：0x4191b878
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::QProgressDialog(QString const&, QString const&, int, int, QWidget*,
   QFlags<Qt::WindowType>) */

QProgressDialog * __thiscall
QProgressDialog::QProgressDialog
          (QProgressDialog *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5,undefined4 param_7)

{
  void *pvVar1;
  QProgressDialog *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  pQVar2 = this;
  uVar3 = param_1;
  uVar4 = param_2;
  pvVar1 = operator_new(400);
  FUN_4191bca4();
  QDialog::QDialog((QDialog *)this,pvVar1,param_5,param_7,pQVar2,uVar3,uVar4);
  *(undefined ***)this = &PTR_metaObject_41a2cb44;
  *(undefined ***)(this + 8) = &PTR__QProgressDialog_41a2cc28;
  FUN_4191b794(*(undefined4 *)(this + 4),param_1,param_2,param_3,param_4);
  return this;
}
