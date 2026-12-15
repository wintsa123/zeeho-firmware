// 功能：QScrollArea：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x41908848
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::eventFilter(QObject*, QEvent*) */

void __thiscall QScrollArea::eventFilter(QScrollArea *this,QObject *param_1,QEvent *param_2)

{
  int *piVar1;
  QObject *pQVar2;
  undefined4 unaff_r4;
  QAbstractScrollAreaPrivate *this_00;
  undefined4 unaff_r5;
  QWidget *this_01;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  pQVar2 = (QObject *)FUN_4186e0fe(iVar3 + 0x18c);
  if ((param_1 == pQVar2) && (*(short *)(param_2 + 8) == 0xe)) {
    FUN_41908214(iVar3);
  }
  this_00 = *(QAbstractScrollAreaPrivate **)(this + 4);
  this_01 = *(QWidget **)(this_00 + 0x130);
  if ((((this_01 == (QWidget *)param_1) || (*(QObject **)(this_00 + 0x134) == param_1)) &&
      ((ushort)(*(short *)(param_2 + 8) - 0x7fU) < 2)) &&
     ((*(int *)(this_00 + 0x13c) == 0 && (*(int *)(this_00 + 0x138) == 0)))) {
    if (this_01 == (QWidget *)param_1) {
      this_01 = *(QWidget **)(this_00 + 0x134);
    }
    pQVar2 = param_1;
    piVar1 = (int *)QWidget::style((QWidget *)param_1);
    iVar3 = (**(code **)(*piVar1 + 0x78))
                      (piVar1,0x61,0,param_1,0,pQVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
    if (iVar3 != 0) {
      piVar1 = (int *)QWidget::style(this_01);
      iVar3 = (**(code **)(*piVar1 + 0x78))(piVar1,0x61,0,this_01,0);
      if (iVar3 != 0) {
        QAbstractScrollAreaPrivate::setScrollBarTransient
                  (this_00,(QScrollBar *)this_01,*(short *)(param_2 + 8) == 0x80);
      }
    }
  }
  QObject::eventFilter((QObject *)this,(QEvent *)param_1);
  return;
}
