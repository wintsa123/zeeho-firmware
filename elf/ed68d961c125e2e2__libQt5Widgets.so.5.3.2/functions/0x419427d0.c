// 功能：实现 _q_columnsAboutToBeRemoved：处理相关业务逻辑；调用 QTreeViewPrivate::_q_columnsAboutToBeRemoved、FUN_41942d68、QAbstractItemView::setState、QAbstractItemView::currentIndex、FUN_418cd85a，操作全局量 LAB_41926ade、LAB_41926a72，根据条件分支处理，包含循环遍历。
// 名称：_q_columnsAboutToBeRemoved
// 地址：0x419427d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::_q_columnsAboutToBeRemoved(QModelIndex const&, int, int) */

void __thiscall
QTreeViewPrivate::_q_columnsAboutToBeRemoved
          (QTreeViewPrivate *this,QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  code *pcVar4;
  QAbstractItemView *this_00;
  QTreeViewPrivate *pQVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 local_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((param_2 < 1) && (-1 < param_3)) {
    FUN_41942d68(this + 0x2e4);
  }
  this_00 = *(QAbstractItemView **)(this + 4);
  QAbstractItemView::setState(this_00,5);
  QAbstractItemView::currentIndex();
  iVar1 = FUN_418cd85a(&local_58);
  if ((iVar1 != 0) && (*(int *)(this + 0x1b0) == 1)) {
    if ((param_2 <= local_54) && (local_54 <= param_3)) {
      iVar1 = (**(code **)(**(int **)(this + 0x18c) + 0x40))(*(int **)(this + 0x18c),param_1);
      if (param_3 - param_2 < iVar1) {
        pQVar2 = (QModelIndex *)&local_48;
        local_48 = 0xffffffff;
        local_44 = -1;
        uStack_40 = 0;
        uStack_3c = 0;
        iVar1 = param_3;
        while( true ) {
          uVar7 = local_58;
          piVar6 = *(int **)(this + 0x18c);
          pcVar4 = *(code **)(*piVar6 + 0x30);
          FUN_418cd89c(&local_38,&local_58);
          (*pcVar4)(&local_70,piVar6,uVar7,iVar1,&local_38);
          local_48 = local_70;
          local_44 = iStack_6c;
          uStack_40 = uStack_68;
          uStack_3c = uStack_64;
          iVar3 = FUN_418cd85a(pQVar2);
          if ((iVar3 == 0) ||
             ((iVar3 = (**(code **)(*(int *)this_00 + 0x150))(this_00,pQVar2), iVar3 == 0 &&
              (iVar3 = FUN_41923be6(*(undefined4 *)(this + 0x18c),pQVar2), iVar3 != 0)))) break;
          iVar1 = iVar1 + 1;
        }
LAB_41926ade:
        QAbstractItemView::setCurrentIndex(this_00,pQVar2);
      }
      else {
        pQVar2 = (QModelIndex *)&local_38;
        local_38 = *(undefined4 *)param_1;
        iStack_34 = *(int *)(param_1 + 4);
        uStack_30 = *(undefined4 *)(param_1 + 8);
        uStack_2c = *(undefined4 *)(param_1 + 0xc);
        while (iVar1 = FUN_418cd85a(pQVar2), iVar1 != 0) {
          iVar1 = FUN_41923be6(*(undefined4 *)(this + 0x18c),pQVar2);
          if (iVar1 != 0) {
            iVar1 = FUN_418cd85a(pQVar2);
            if (iVar1 != 0) goto LAB_41926ade;
            break;
          }
          FUN_418cd89c(&local_70,pQVar2);
          local_38 = local_70;
          iStack_34 = iStack_6c;
          uStack_30 = uStack_68;
          uStack_2c = uStack_64;
        }
      }
    }
  }
  pQVar5 = this + 0x1b8;
  local_5c = FUN_41929ac8(pQVar5);
  do {
    while( true ) {
      FUN_41929a78(pQVar5);
      if (local_5c == *(int *)(this + 0x1b8)) {
        return;
      }
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(local_5c + 0xc));
      local_48 = *(undefined4 *)pQVar2;
      local_44 = *(int *)(pQVar2 + 4);
      uStack_40 = *(undefined4 *)(pQVar2 + 8);
      uStack_3c = *(undefined4 *)(pQVar2 + 0xc);
      if ((local_44 <= param_2) && (param_3 <= local_44)) break;
LAB_41926a72:
      FUN_419296f2(&local_5c);
    }
    (**(code **)(**(int **)(this + 0x18c) + 0x34))(&local_38,*(int **)(this + 0x18c),&local_48);
    iVar1 = FUN_418cd874(&local_38,param_1);
    if (iVar1 == 0) goto LAB_41926a72;
    uVar7 = *(undefined4 *)(local_5c + 8);
    FUN_41929c76(&local_38,this + 0x1bc);
    local_5c = FUN_41929ad8(pQVar5,local_5c);
    iVar1 = FUN_4186e0fe(&local_38);
    if (iVar1 != 0) {
      FUN_41929a1c(this,uVar7,&local_48);
    }
    FUN_4186e0e4(&local_38);
  } while( true );
}
