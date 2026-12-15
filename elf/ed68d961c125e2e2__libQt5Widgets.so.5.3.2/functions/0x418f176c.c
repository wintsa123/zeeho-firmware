// 功能：实现 changeEvent：处理相关业务逻辑；调用 QRubberBand::changeEvent、QWidget::changeEvent、QWidget::setWindowFlags、QWidget::raise，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418f176c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::changeEvent(QEvent*) */

void __thiscall QRubberBand::changeEvent(QRubberBand *this,QEvent *param_1)

{
  uint uVar1;

  QWidget::changeEvent((QWidget *)this,param_1);
  if (*(short *)(param_1 + 8) == 0x15) {
    if (*(int *)(*(int *)(this + 4) + 8) == 0) {
      uVar1 = *(uint *)(*(int *)(this + 0x14) + 8) | 0xd;
    }
    else {
      uVar1 = *(uint *)(*(int *)(this + 0x14) + 8) & 0xfffffff2;
    }
    QWidget::setWindowFlags(this,uVar1);
  }
  if (*(short *)(param_1 + 8) == 0x7e) {
    QWidget::raise((QWidget *)this);
    return;
  }
  return;
}
