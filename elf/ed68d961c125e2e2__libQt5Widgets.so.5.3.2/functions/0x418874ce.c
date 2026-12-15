// 功能：实现 reparentFocusWidgets：处理相关业务逻辑；调用 QWidgetPrivate::reparentFocusWidgets、QWidget::window、QWidget::clearFocus、QWidget::isAncestorOf，操作全局量 LAB_41887518，根据条件分支处理，包含循环遍历。
// 名称：reparentFocusWidgets
// 地址：0x418874ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::reparentFocusWidgets(QWidget*) */

void __thiscall QWidgetPrivate::reparentFocusWidgets(QWidgetPrivate *this,QWidget *param_1)

{
  QWidget *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QWidget *pQVar5;
  QWidget *pQVar6;
  QWidget *this_00;
  QWidget *pQVar7;

  this_00 = *(QWidget **)(this + 4);
  pQVar1 = (QWidget *)QWidget::window(this_00);
  if (param_1 != pQVar1) {
    if (*(int *)(this + 0x4c) != 0) {
      QWidget::clearFocus();
    }
    pQVar1 = (QWidget *)0x0;
    pQVar7 = (QWidget *)0x0;
    pQVar5 = *(QWidget **)(this + 0x44);
    pQVar6 = this_00;
    iVar3 = 1;
    while (pQVar5 != this_00) {
      iVar2 = QWidget::isAncestorOf(this_00,pQVar5);
      iVar4 = *(int *)(pQVar5 + 4);
      if (iVar2 == 0) {
        if (iVar3 != 0) {
          if (pQVar1 == (QWidget *)0x0) {
            pQVar1 = pQVar5;
            pQVar7 = pQVar5;
            goto LAB_41887518;
          }
          *(QWidget **)(*(int *)(pQVar1 + 4) + 0x44) = pQVar5;
          *(QWidget **)(iVar4 + 0x48) = pQVar1;
        }
        pQVar1 = pQVar5;
      }
      else {
        if (iVar3 == 0) {
          *(QWidget **)(*(int *)(pQVar6 + 4) + 0x44) = pQVar5;
          *(QWidget **)(iVar4 + 0x48) = pQVar6;
        }
        pQVar6 = pQVar5;
      }
LAB_41887518:
      iVar3 = iVar2;
      pQVar5 = *(QWidget **)(iVar4 + 0x44);
    }
    if (pQVar7 != (QWidget *)0x0) {
      *(QWidget **)(*(int *)(pQVar1 + 4) + 0x44) = pQVar7;
      *(QWidget **)(*(int *)(pQVar7 + 4) + 0x48) = pQVar1;
    }
    if (*(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f < 0) {
      *(QWidget **)(*(int *)(pQVar6 + 4) + 0x44) = this_00;
      *(QWidget **)(this + 0x48) = pQVar6;
    }
    else {
      iVar3 = QWidget::window(this_00);
      iVar2 = *(int *)(*(int *)(iVar3 + 4) + 0x48);
      *(QWidget **)(*(int *)(iVar3 + 4) + 0x48) = pQVar6;
      *(QWidget **)(*(int *)(iVar2 + 4) + 0x44) = this_00;
      *(int *)(this + 0x48) = iVar2;
      *(int *)(*(int *)(pQVar6 + 4) + 0x44) = iVar3;
    }
  }
  return;
}
