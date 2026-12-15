// 功能：实现 dragMoveEvent：复制、移动或整理数据；调用 QAbstractItemView::dragMoveEvent、dragDropMode、QDropEvent::source、FUN_4187399e、FUN_41924df6，操作全局量 LAB_41925010、LAB_41924f46，按多分支选择处理路径，读写参数对象字段。
// 名称：dragMoveEvent
// 地址：0x41924eb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dragMoveEvent(QDragMoveEvent*) */

void __thiscall QAbstractItemView::dragMoveEvent(QAbstractItemView *this,QDragMoveEvent *param_1)

{
  int iVar1;
  QAbstractItemView *pQVar2;
  int *piVar3;
  QDragMoveEvent *pQVar4;
  code *pcVar5;
  QModelIndex aQStack_58 [16];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [20];

  piVar3 = *(int **)(this + 4);
  iVar1 = dragDropMode(this);
  if (iVar1 == 4) {
    pQVar2 = (QAbstractItemView *)QDropEvent::source();
    if (this != pQVar2) {
      return;
    }
    if (-1 < *(int *)(param_1 + 0x1c) << 0x1e) {
      return;
    }
  }
  pQVar4 = param_1 + 0xc;
  param_1[10] = (QDragMoveEvent)((byte)param_1[10] & 0xfb);
  pcVar5 = *(code **)(*(int *)this + 0xec);
  FUN_4187399e(auStack_38,pQVar4);
  (*pcVar5)(aQStack_58,this,auStack_38);
  QPersistentModelIndex::operator=((QPersistentModelIndex *)(piVar3 + 0x7d),aQStack_58);
  iVar1 = FUN_41924df6(piVar3,param_1,aQStack_58);
  if ((iVar1 != 0) || (iVar1 = FUN_419297d0(piVar3,param_1), iVar1 == 0)) goto LAB_41925010;
  iVar1 = FUN_418cd85a(aQStack_58);
  if ((iVar1 == 0) || (*(char *)((int)piVar3 + 0x1f9) == '\0')) {
    piVar3[0x7f] = 0;
    piVar3[0x80] = 0;
    piVar3[0x81] = -1;
    piVar3[0x82] = -1;
    piVar3[0x86] = 3;
LAB_41924f46:
    rootIndex();
    iVar1 = FUN_41923bf6(piVar3[99],auStack_38);
    if (iVar1 != 0) {
LAB_41924fc0:
      param_1[10] = (QDragMoveEvent)((byte)param_1[10] | 4);
    }
  }
  else {
    (**(code **)(*(int *)this + 0xe4))(&local_48,this,aQStack_58);
    pcVar5 = *(code **)(*piVar3 + 0x44);
    FUN_4187399e(auStack_38,pQVar4);
    iVar1 = (*pcVar5)(piVar3,auStack_38,&local_48,aQStack_58);
    piVar3[0x86] = iVar1;
    switch(iVar1) {
    case 0:
      iVar1 = FUN_41923bf6(piVar3[99],aQStack_58);
      if (iVar1 == 0) break;
      piVar3[0x7f] = local_48;
      piVar3[0x80] = local_44;
      piVar3[0x81] = local_40;
      piVar3[0x82] = local_3c;
      goto LAB_41924fc0;
    case 1:
      FUN_418cd89c(auStack_38,aQStack_58);
      iVar1 = FUN_41923bf6(piVar3[99],auStack_38);
      if (iVar1 != 0) {
        local_3c = local_44;
LAB_41924fae:
        piVar3[0x7f] = local_48;
        piVar3[0x80] = local_3c;
        piVar3[0x82] = local_3c + -1;
        piVar3[0x81] = local_40;
        goto LAB_41924fc0;
      }
      break;
    case 2:
      FUN_418cd89c(auStack_38,aQStack_58);
      iVar1 = FUN_41923bf6(piVar3[99],auStack_38);
      if (iVar1 != 0) goto LAB_41924fae;
      break;
    case 3:
      piVar3[0x7f] = 0;
      piVar3[0x80] = 0;
      piVar3[0x81] = -1;
      piVar3[0x82] = -1;
      goto LAB_41924f46;
    default:
      goto switchD_41924f90_default;
    }
    piVar3[0x7f] = 0;
    piVar3[0x80] = 0;
    piVar3[0x81] = -1;
    piVar3[0x82] = -1;
  }
switchD_41924f90_default:
  QWidget::update((QWidget *)piVar3[0x54]);
LAB_41925010:
  FUN_4187399e(auStack_38,pQVar4);
  iVar1 = FUN_41924a06(piVar3,auStack_38);
  if (iVar1 != 0) {
    startAutoScroll(this);
  }
  return;
}
