// 功能：QComboBox：隐藏 Popup。
// 名称：hidePopup
// 地址：0x418cd410
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::hidePopup() */

void __thiscall QComboBox::hidePopup(QComboBox *this)

{
  int iVar1;
  int *piVar2;
  QAbstractItemView *this_00;
  Data *pDVar3;
  int iVar4;
  QPersistentModelIndex *this_01;
  Data *local_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  QEventLoop aQStack_30 [12];

  iVar4 = *(int *)(this + 4);
  if ((*(QWidget **)(iVar4 + 0x108) != (QWidget *)0x0) &&
     (iVar1 = QWidget::isVisible(*(QWidget **)(iVar4 + 0x108)), iVar1 != 0)) {
    FUN_418c3812(auStack_48,*(undefined4 *)(iVar4 + 0x100));
    FUN_418c3812(auStack_40,*(undefined4 *)(*(int *)(iVar4 + 0x108) + 0x40));
    FUN_418c3812(auStack_38,*(undefined4 *)(iVar4 + 0x108));
    piVar2 = (int *)QWidget::style((QWidget *)this);
    iVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x52,0,0,0);
    if ((iVar1 != 0) && (iVar1 = view(this), iVar1 != 0)) {
      this_00 = (QAbstractItemView *)view(this);
      piVar2 = (int *)QAbstractItemView::selectionModel(this_00);
      if ((piVar2 != (int *)0x0) && (iVar1 = QItemSelectionModel::hasSelection(), iVar1 != 0)) {
        QEventLoop::QEventLoop(aQStack_30,(QObject *)0x0);
        QItemSelectionModel::selection();
        (**(code **)(*piVar2 + 0x38))(piVar2,&local_4c,8);
        QTimer::singleShot(0x3c,(QObject *)aQStack_30,"1quit()");
        QEventLoop::exec(aQStack_30,0);
        (**(code **)(*piVar2 + 0x38))(piVar2,&local_4c,8);
        QTimer::singleShot(0x14,(QObject *)aQStack_30,"1quit()");
        QEventLoop::exec(aQStack_30,0);
        iVar1 = FUN_4186e0b6(local_4c);
        if (iVar1 == 0) {
          iVar1 = *(int *)(local_4c + 8);
          pDVar3 = local_4c + *(int *)(local_4c + 0xc) * 4 + 0x10;
          while (local_4c + iVar1 * 4 + 0x10 != pDVar3) {
            pDVar3 = pDVar3 + -4;
            this_01 = *(QPersistentModelIndex **)pDVar3;
            if (this_01 != (QPersistentModelIndex *)0x0) {
              QPersistentModelIndex::~QPersistentModelIndex(this_01 + 4);
              QPersistentModelIndex::~QPersistentModelIndex(this_01);
              operator_delete(this_01);
            }
          }
          QListData::dispose(local_4c);
        }
        QEventLoop::~QEventLoop(aQStack_30);
      }
    }
    piVar2 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar2 + 0x78))(piVar2,0x53,0,0,0);
    FUN_418cd826(auStack_38);
    FUN_418cd826(auStack_40);
    FUN_418cd826(auStack_48);
    QWidget::hide(*(QWidget **)(iVar4 + 0x108));
    FUN_418c382c(auStack_38);
    FUN_418c382c(auStack_40);
    FUN_418c382c(auStack_48);
  }
  FUN_418ca510(iVar4);
  return;
}
