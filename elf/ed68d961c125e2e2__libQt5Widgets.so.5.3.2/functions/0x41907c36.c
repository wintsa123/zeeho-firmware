// 功能：QFocusFrame：设置 Widget。
// 名称：setWidget
// 地址：0x41907c36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusFrame::setWidget(QWidget*) */

void __thiscall QFocusFrame::setWidget(QFocusFrame *this,QWidget *param_1)

{
  int *piVar1;
  int iVar2;
  QObject *pQVar3;
  int iVar4;
  QObject *pQVar5;
  QObject *pQVar6;
  char cVar7;
  QWidget *pQVar8;

  iVar4 = *(int *)(this + 4);
  pQVar8 = param_1;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x4d,0,this,0,pQVar8);
  pQVar5 = *(QObject **)(iVar4 + 0x100);
  *(bool *)(iVar4 + 0x108) = iVar2 != 0;
  if (pQVar5 == (QObject *)param_1) {
    return;
  }
  for (; ((pQVar5 != (QObject *)0x0 &&
          (QObject::removeEventFilter(pQVar5), *(char *)(iVar4 + 0x108) != '\0')) &&
         (*(QObject **)(iVar4 + 0x104) != pQVar5)); pQVar5 = *(QObject **)(*(int *)(pQVar5 + 4) + 8)
      ) {
  }
  if (((param_1 == (QWidget *)0x0) || ((*(uint *)(*(int *)(param_1 + 0x14) + 8) & 1) != 0)) ||
     (*(char *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x14) + 8) == '\x12')) {
    *(undefined4 *)(iVar4 + 0x100) = 0;
    QWidget::hide((QWidget *)this);
    return;
  }
  *(QWidget **)(iVar4 + 0x100) = param_1;
  QObject::installEventFilter((QObject *)param_1);
  cVar7 = *(char *)(iVar4 + 0x108);
  if (cVar7 == '\0') {
    *(QObject **)(iVar4 + 0x104) = *(QObject **)(*(int *)(param_1 + 4) + 8);
  }
  else {
    pQVar5 = *(QObject **)(*(int *)(param_1 + 4) + 8);
    pQVar6 = (QObject *)0x0;
    while (pQVar3 = pQVar5, pQVar3 != (QObject *)0x0) {
      if ((*(int *)(*(int *)(pQVar3 + 0x14) + 8) << 0x1f < 0) ||
         (iVar2 = (**(code **)(*(int *)pQVar3 + 4))(pQVar3,"QToolBar"), iVar2 != 0)) {
        cVar7 = '\0';
LAB_41907d0e:
        *(QObject **)(iVar4 + 0x104) = pQVar3;
        if ((pQVar6 != (QObject *)0x0) && (cVar7 != '\0')) {
          *(QObject **)(iVar4 + 0x104) = pQVar6;
        }
        break;
      }
      iVar2 = (**(code **)(*(int *)pQVar3 + 4))(pQVar3,"QAbstractScrollArea");
      if (iVar2 != 0) goto LAB_41907d0e;
      QObject::installEventFilter(pQVar3);
      pQVar6 = pQVar3;
      pQVar5 = *(QObject **)(*(int *)(pQVar3 + 4) + 8);
    }
  }
  FUN_41907ade(iVar4);
  return;
}
