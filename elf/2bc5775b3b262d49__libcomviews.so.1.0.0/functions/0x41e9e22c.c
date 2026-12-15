// 功能：GridWidget 翻页动画：设置动画终值矩形与缓动，启动动画并同步当前页和页面按钮状态。
// 名称：changePage
// 地址：0x41e9e22c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::changePage(int, QRect, int) */

void GridWidget::changePage
               (GridWidget *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  QVariant *pQVar4;
  QEasingCurve *pQVar5;
  QDebug aQStack_4c [4];
  int local_48;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  int local_8;
  int local_4;

  if (((*(int *)(param_1 + 0x2c) != 0) &&
      ((((iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + 0x14), *(int *)(iVar3 + 0x10) != param_3 ||
         (*(int *)(iVar3 + 0x18) != param_5)) || (*(int *)(iVar3 + 0x14) != param_4)) ||
       (*(int *)(iVar3 + 0x1c) != param_6)))) && (*(int *)(param_1 + 0x28) != 0)) {
    local_40 = 1;
    uStack_3c = 0x200;
    local_38 = "base/gridwidget.cpp";
    local_34 = "void GridWidget::changePage(int, QRect, int)";
    local_30 = "default";
    local_8 = param_3;
    local_4 = param_4;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[IconGrid]");
    piVar2 = (int *)QDebug::operator<<(pQVar1,"switch to page:");
    local_48 = *piVar2;
    *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
    operator<<(aQStack_44,(QDebug *)&local_48,&local_8);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug((QDebug *)&local_48);
    QDebug::~QDebug(aQStack_4c);
    pQVar4 = *(QVariant **)(param_1 + 0x28);
    QVariant::QVariant((QVariant *)&local_40,(QRect *)&local_8);
    QVariantAnimation::setEndValue(pQVar4);
    QVariant::~QVariant((QVariant *)&local_40);
    pQVar5 = *(QEasingCurve **)(param_1 + 0x28);
    QEasingCurve::QEasingCurve((QEasingCurve *)&local_40,0);
    QVariantAnimation::setEasingCurve(pQVar5);
    QEasingCurve::~QEasingCurve((QEasingCurve *)&local_40);
    QVariantAnimation::setDuration(*(int *)(param_1 + 0x28));
    QAbstractAnimation::start(*(undefined4 *)(param_1 + 0x28),0);
    iVar3 = IconGrid::getCurrentPage(*(IconGrid **)(param_1 + 0x2c));
    if (iVar3 != param_2) {
      iVar3 = IconGrid::getCurrentPage(*(IconGrid **)(param_1 + 0x2c));
      changePagePoint(param_1,iVar3,param_2);
      IconGrid::setCurrentPage(*(IconGrid **)(param_1 + 0x2c),param_2);
    }
  }
  return;
}
