// 功能：QAbstractScrollArea：设置 VerticalScrollBarPolicy。
// 名称：setVerticalScrollBarPolicy
// 地址：0x419064b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::setVerticalScrollBarPolicy(Qt::ScrollBarPolicy) */

void __thiscall
QAbstractScrollArea::setVerticalScrollBarPolicy(QAbstractScrollArea *this,undefined4 param_2)

{
  int iVar1;
  QAbstractScrollAreaPrivate *this_00;
  int iVar2;

  this_00 = *(QAbstractScrollAreaPrivate **)(this + 4);
  iVar2 = *(int *)(this_00 + 0x138);
  *(undefined4 *)(this_00 + 0x138) = param_2;
  iVar1 = QWidget::isVisible((QWidget *)this);
  if (iVar1 != 0) {
    QAbstractScrollAreaPrivate::layoutChildren(this_00);
  }
  if (*(int *)(this_00 + 0x138) == iVar2) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x419064e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this_00 + 0x10))(this_00,2);
  return;
}
