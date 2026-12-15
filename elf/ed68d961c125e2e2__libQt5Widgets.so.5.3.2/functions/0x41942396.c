// 功能：QTreeView：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x41942396
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::keyPressEvent(QKeyEvent*) */

void __thiscall QTreeView::keyPressEvent(QTreeView *this,QKeyEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QArrayData *local_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  iVar3 = *(int *)(this + 4);
  QAbstractItemView::currentIndex();
  iVar1 = FUN_4193c71c(iVar3 + 0x18c,auStack_58);
  if (((iVar1 != 0) && (*(int *)(iVar3 + 0x18c) != 0)) && (*(char *)(iVar3 + 0x2f2) != '\0')) {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == 0x2b) {
      expand((QModelIndex *)this);
    }
    else if (iVar1 == 0x2d) {
      collapse((QModelIndex *)this);
    }
    else if (iVar1 == 0x2a) {
      local_5c = (QArrayData *)&QArrayData::shared_null;
      FUN_418cdee4(&local_5c);
LAB_419423f8:
      if (*(int *)(local_5c + 4) != 0) {
        FUN_41943534(auStack_48,&local_5c);
        for (iVar1 = 0;
            iVar2 = (**(code **)(**(int **)(iVar3 + 0x18c) + 0x3c))
                              (*(int **)(iVar3 + 0x18c),auStack_48), iVar1 < iVar2;
            iVar1 = iVar1 + 1) {
          (**(code **)(**(int **)(iVar3 + 0x18c) + 0x30))
                    (auStack_38,*(int **)(iVar3 + 0x18c),iVar1,0,auStack_48);
          iVar2 = FUN_4193c71c(iVar3 + 0x18c,auStack_38);
          if (iVar2 == 0) break;
          FUN_418cdee4(&local_5c,auStack_38);
          expand((QModelIndex *)this);
        }
        goto LAB_419423f8;
      }
      expand((QModelIndex *)this);
      iVar1 = FUN_4186e0b6(local_5c);
      if (iVar1 == 0) {
        QArrayData::deallocate(local_5c,0x10,4);
      }
    }
  }
  QAbstractItemView::keyPressEvent((QAbstractItemView *)this,param_1);
  return;
}
