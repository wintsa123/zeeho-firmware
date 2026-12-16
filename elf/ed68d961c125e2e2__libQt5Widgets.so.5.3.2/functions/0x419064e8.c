// 功能：QAbstractScrollArea：设置 HorizontalScrollBarPolicy。
// 名称：setHorizontalScrollBarPolicy
// 地址：0x419064e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy) */

void __thiscall
QAbstractScrollArea::setHorizontalScrollBarPolicy(QAbstractScrollArea *this,undefined4 param_2)

{
  int iVar1;
  QAbstractScrollAreaPrivate *this_00;
  int iVar2;

  this_00 = *(QAbstractScrollAreaPrivate **)(this + 4);
  iVar2 = *(int *)(this_00 + 0x13c);
  *(undefined4 *)(this_00 + 0x13c) = param_2;
  iVar1 = QWidget::isVisible((QWidget *)this);
  if (iVar1 != 0) {
    QAbstractScrollAreaPrivate::layoutChildren(this_00);
  }
  if (*(int *)(this_00 + 0x13c) == iVar2) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41906514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this_00 + 0x10))(this_00,1);
  return;
}
