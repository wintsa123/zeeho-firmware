// 功能：实现 event：处理相关业务逻辑；调用 QMessageBox::event、QWidget::event、FUN_41919014、FUN_41918ff0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x4191950a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::event(QEvent*) */

undefined4 __thiscall QMessageBox::event(QMessageBox *this,QEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = QWidget::event((QWidget *)this,param_1);
  if (*(short *)(param_1 + 8) == 0x4c) {
    FUN_41919014(*(undefined4 *)(this + 4));
  }
  else if (*(short *)(param_1 + 8) == 0x59) {
    FUN_41918ff0(*(undefined4 *)(this + 4));
  }
  return uVar1;
}
