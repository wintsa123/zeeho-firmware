// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::paintOnScreen、QRegion::isEmpty、FUN_418739be、QWidget::nativeParentWidget、FUN_41876aee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41875398
// 地址：0x41875398
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41875398(int *param_1,QRegion *param_2,QWidget *param_3,undefined4 param_4)

{
  int iVar1;
  QRegion *pQVar2;
  QWidget *pQVar3;
  QWidget aQStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;

  if (((param_3 != (QWidget *)0x0) &&
      (iVar1 = QWidgetPrivate::paintOnScreen(*(QWidgetPrivate **)(param_3 + 4)), iVar1 == 0)) &&
     (iVar1 = QRegion::isEmpty(), iVar1 == 0)) {
    if ((QWidget *)*param_1 == param_3) {
      iVar1 = FUN_418739be((QWidget *)*param_1,0x3e);
      if (iVar1 == 0) {
        QRegion::operator+=((QRegion *)(param_1 + 1),param_2);
      }
    }
    else {
      if ((**(int **)(param_3 + 0x14) == 0) && (-1 < (*(int **)(param_3 + 0x14))[2] << 0x1f)) {
        pQVar3 = (QWidget *)QWidget::nativeParentWidget(param_3);
        if (pQVar3 == (QWidget *)*param_1) {
          iVar1 = FUN_418739be(param_3,0x3e);
          if (iVar1 == 0) {
            FUN_41876aee((QRegion *)&local_28,param_2,param_4);
            QRegion::operator+=((QRegion *)(param_1 + 1),(QRegion *)&local_28);
            QRegion::~QRegion((QRegion *)&local_28);
            return;
          }
          return;
        }
        iVar1 = *(int *)(pQVar3 + 4);
        if (*(int *)(iVar1 + 0x54) == 0) {
          pQVar2 = operator_new(4);
          QRegion::QRegion(pQVar2);
          *(QRegion **)(iVar1 + 0x54) = pQVar2;
        }
        local_28 = 0;
        uStack_24 = 0;
        QWidget::mapTo(aQStack_30,(QPoint *)param_3);
        pQVar2 = *(QRegion **)(iVar1 + 0x54);
        FUN_41876aee((QRegion *)&local_28,param_2,aQStack_30);
        QRegion::operator+=(pQVar2,(QRegion *)&local_28);
        QRegion::~QRegion((QRegion *)&local_28);
      }
      else {
        iVar1 = *(int *)(param_3 + 4);
        if (*(int *)(iVar1 + 0x54) == 0) {
          pQVar2 = operator_new(4);
          QRegion::QRegion(pQVar2);
          *(QRegion **)(iVar1 + 0x54) = pQVar2;
        }
        QRegion::operator+=(*(QRegion **)(iVar1 + 0x54),param_2);
        pQVar3 = param_3;
      }
      FUN_41876da0(param_1,pQVar3);
    }
  }
  return;
}
