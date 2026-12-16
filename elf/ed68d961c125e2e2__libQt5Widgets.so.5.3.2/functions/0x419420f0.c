// 功能：实现 dragMoveEvent：复制、移动或整理数据；调用 QTreeView::dragMoveEvent、QBasicTimer::start、QAbstractItemView::dragDropMode、QDropEvent::source、FUN_4187399e，操作全局量 LAB_41925010、LAB_41924f46，按多分支选择处理路径，读写参数对象字段。
// 名称：dragMoveEvent
// 地址：0x419420f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::dragMoveEvent(QDragMoveEvent*) */

void __thiscall QTreeView::dragMoveEvent(QTreeView *this,QDragMoveEvent *param_1)

{
  int iVar1;
  QTreeView *pQVar2;
  QObject *pQVar3;
  int *piVar4;
  QDragMoveEvent *pQVar5;
  code *pcVar6;
  QModelIndex aQStack_58 [16];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [28];

  pQVar3 = *(QObject **)(*(int *)(this + 4) + 800);
  if (-1 < (int)pQVar3) {
    QBasicTimer::start(*(int *)(this + 4) + 0x324,pQVar3);
  }
  piVar4 = *(int **)(this + 4);
  iVar1 = QAbstractItemView::dragDropMode((QAbstractItemView *)this);
  if (iVar1 == 4) {
    pQVar2 = (QTreeView *)QDropEvent::source();
    if (this != pQVar2) {
      return;
    }
    if (-1 < *(int *)(param_1 + 0x1c) << 0x1e) {
      return;
    }
  }
  pQVar5 = param_1 + 0xc;
  param_1[10] = (QDragMoveEvent)((byte)param_1[10] & 0xfb);
  pcVar6 = *(code **)(*(int *)this + 0xec);
  FUN_4187399e(auStack_38,pQVar5);
  (*pcVar6)(aQStack_58,this,auStack_38);
  QPersistentModelIndex::operator=((QPersistentModelIndex *)(piVar4 + 0x7d),aQStack_58);
  iVar1 = FUN_41924df6(piVar4,param_1,aQStack_58);
  if ((iVar1 != 0) || (iVar1 = FUN_419297d0(piVar4,param_1), iVar1 == 0)) goto LAB_41925010;
  iVar1 = FUN_418cd85a(aQStack_58);
  if ((iVar1 == 0) || (*(char *)((int)piVar4 + 0x1f9) == '\0')) {
    piVar4[0x7f] = 0;
    piVar4[0x80] = 0;
    piVar4[0x81] = -1;
    piVar4[0x82] = -1;
    piVar4[0x86] = 3;
LAB_41924f46:
    QAbstractItemView::rootIndex();
    iVar1 = FUN_41923bf6(piVar4[99],auStack_38);
    if (iVar1 != 0) {
LAB_41924fc0:
      param_1[10] = (QDragMoveEvent)((byte)param_1[10] | 4);
    }
  }
  else {
    (**(code **)(*(int *)this + 0xe4))(&iStack_48,this,aQStack_58);
    pcVar6 = *(code **)(*piVar4 + 0x44);
    FUN_4187399e(auStack_38,pQVar5);
    iVar1 = (*pcVar6)(piVar4,auStack_38,&iStack_48,aQStack_58);
    piVar4[0x86] = iVar1;
    switch(iVar1) {
    case 0:
      iVar1 = FUN_41923bf6(piVar4[99],aQStack_58);
      if (iVar1 == 0) break;
      piVar4[0x7f] = iStack_48;
      piVar4[0x80] = iStack_44;
      piVar4[0x81] = iStack_40;
      piVar4[0x82] = iStack_3c;
      goto LAB_41924fc0;
    case 1:
      FUN_418cd89c(auStack_38,aQStack_58);
      iVar1 = FUN_41923bf6(piVar4[99],auStack_38);
      if (iVar1 != 0) {
        iStack_3c = iStack_44;
LAB_41924fae:
        piVar4[0x7f] = iStack_48;
        piVar4[0x80] = iStack_3c;
        piVar4[0x82] = iStack_3c + -1;
        piVar4[0x81] = iStack_40;
        goto LAB_41924fc0;
      }
      break;
    case 2:
      FUN_418cd89c(auStack_38,aQStack_58);
      iVar1 = FUN_41923bf6(piVar4[99],auStack_38);
      if (iVar1 != 0) goto LAB_41924fae;
      break;
    case 3:
      piVar4[0x7f] = 0;
      piVar4[0x80] = 0;
      piVar4[0x81] = -1;
      piVar4[0x82] = -1;
      goto LAB_41924f46;
    default:
      goto switchD_41924f90_default;
    }
    piVar4[0x7f] = 0;
    piVar4[0x80] = 0;
    piVar4[0x81] = -1;
    piVar4[0x82] = -1;
  }
switchD_41924f90_default:
  QWidget::update((QWidget *)piVar4[0x54]);
LAB_41925010:
  FUN_4187399e(auStack_38,pQVar5);
  iVar1 = FUN_41924a06(piVar4,auStack_38);
  if (iVar1 != 0) {
    QAbstractItemView::startAutoScroll((QAbstractItemView *)this);
  }
  return;
}
