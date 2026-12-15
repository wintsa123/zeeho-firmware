// 功能：构造 QMessageBox 对象。
// 名称：QMessageBox
// 地址：0x41919f9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::QMessageBox(QMessageBox::Icon, QString const&, QString const&,
   QFlags<QMessageBox::StandardButton>, QWidget*, QFlags<Qt::WindowType>) */

QMessageBox * __thiscall
QMessageBox::QMessageBox
          (QMessageBox *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
          undefined4 param_6,uint param_7)

{
  void *pvVar1;

  pvVar1 = operator_new(0x1a4);
  FUN_4191aae0();
  QDialog::QDialog((QDialog *)this,pvVar1,param_6,param_7 | 0x8003100);
  *(undefined ***)this = &PTR_metaObject_41a2c9e0;
  *(undefined ***)(this + 8) = &PTR__QMessageBox_41a2cac4;
  FUN_41919534(*(undefined4 *)(this + 4),param_3,param_4);
  setIcon(this,param_2);
  if (param_5 != 0) {
    setStandardButtons(this,param_5);
  }
  return this;
}
