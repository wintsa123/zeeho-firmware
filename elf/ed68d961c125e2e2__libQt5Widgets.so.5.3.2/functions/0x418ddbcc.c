// 功能：实现 childEvent：处理相关业务逻辑；调用 QGroupBox::childEvent、QWidget::isEnabled、QWidget::setEnabled、QWidget::setAttribute、FUN_418739be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：childEvent
// 地址：0x418ddbcc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::childEvent(QChildEvent*) */

void QGroupBox::childEvent(QChildEvent *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 in_r3;
  QWidget *this;

  if (((*(short *)(in_r1 + 8) == 0x44) &&
      (this = *(QWidget **)(in_r1 + 0xc),
      (int)((uint)*(byte *)(*(int *)(this + 4) + 0x10) << 0x1f) < 0)) &&
     (*(char *)(*(int *)(param_1 + 4) + 0x109) != '\0')) {
    if (*(char *)(*(int *)(param_1 + 4) + 0x10a) == '\0') {
      iVar1 = QWidget::isEnabled();
      if (iVar1 != 0) {
        QWidget::setEnabled(this,false);
        QWidget::setAttribute(this,0x20,0,in_r3);
        return;
      }
    }
    else {
      iVar1 = FUN_418739be(this,0x20);
      if (iVar1 == 0) {
        QWidget::setEnabled(this,true);
        return;
      }
    }
  }
  return;
}
