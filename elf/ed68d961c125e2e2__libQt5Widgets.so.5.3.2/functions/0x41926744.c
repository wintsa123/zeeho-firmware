// 功能：实现 rowsAboutToBeRemoved：处理相关业务逻辑；调用 QAbstractItemView::rowsAboutToBeRemoved、setState、currentIndex、FUN_418cd85a、FUN_418cd89c，操作全局量 LAB_419267e8、LAB_41926822，根据条件分支处理，包含循环遍历。
// 名称：rowsAboutToBeRemoved
// 地址：0x41926744
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QAbstractItemView::rowsAboutToBeRemoved(QModelIndex const&, int, int) */

void __thiscall
QAbstractItemView::rowsAboutToBeRemoved
          (QAbstractItemView *this,QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  QModelIndex *pQVar2;
  QModelIndex *pQVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int local_60;
  QPersistentModelIndex aQStack_5c [4];
  int local_58;
  undefined4 local_54;
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar6 = *(int *)(this + 4);
  setState(this,5);
  currentIndex();
  if ((((*(int *)(iVar6 + 0x1b0) == 1) && (iVar1 = FUN_418cd85a(&local_58), iVar1 != 0)) &&
      (param_2 <= local_58)) && (local_58 <= param_3)) {
    pQVar3 = (QModelIndex *)&local_38;
    FUN_418cd89c(pQVar3,&local_58);
    iVar1 = FUN_418cd874(pQVar3,param_1);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(**(int **)(iVar6 + 0x18c) + 0x3c))(*(int **)(iVar6 + 0x18c),param_1);
      if ((param_3 - param_2) + 1 < iVar1) {
        local_48 = -1;
        uStack_44 = 0xffffffff;
        uStack_40 = 0;
        uStack_3c = 0;
        iVar1 = param_3 + 1;
        while( true ) {
          uVar8 = local_54;
          piVar7 = *(int **)(iVar6 + 0x18c);
          pcVar5 = *(code **)(*piVar7 + 0x30);
          FUN_418cd89c(pQVar3,&local_58);
          (*pcVar5)(&local_70,piVar7,iVar1,uVar8,pQVar3);
          local_48 = local_70;
          uStack_44 = uStack_6c;
          uStack_40 = uStack_68;
          uStack_3c = uStack_64;
          iVar4 = FUN_418cd85a(&local_48);
          if ((iVar4 == 0) ||
             ((iVar4 = (**(code **)(*(int *)this + 0x150))(this,&local_48), iVar4 == 0 &&
              (iVar4 = FUN_41923be6(*(undefined4 *)(iVar6 + 0x18c),&local_48), iVar4 != 0)))) break;
          iVar1 = iVar1 + 1;
        }
        iVar4 = (**(code **)(**(int **)(iVar6 + 0x18c) + 0x3c))(*(int **)(iVar6 + 0x18c),param_1);
        if (iVar4 < iVar1 + 1) {
          iVar1 = param_2;
          do {
            uVar8 = local_54;
            iVar1 = iVar1 + -1;
            piVar7 = *(int **)(iVar6 + 0x18c);
            pcVar5 = *(code **)(*piVar7 + 0x30);
            FUN_418cd89c(&local_38,&local_58);
            (*pcVar5)(&local_70,piVar7,iVar1,uVar8,&local_38);
            local_48 = local_70;
            uStack_44 = uStack_6c;
            uStack_40 = uStack_68;
            uStack_3c = uStack_64;
            iVar4 = FUN_418cd85a(&local_48);
            if (iVar4 == 0) break;
            iVar4 = (**(code **)(*(int *)this + 0x150))(this,&local_48);
          } while ((iVar4 != 0) ||
                  (iVar4 = FUN_41923be6(*(undefined4 *)(iVar6 + 0x18c),&local_48), iVar4 == 0));
        }
        pQVar3 = (QModelIndex *)&local_48;
      }
      else {
        local_38 = *(int *)param_1;
        uStack_34 = *(undefined4 *)(param_1 + 4);
        uStack_30 = *(undefined4 *)(param_1 + 8);
        uStack_2c = *(undefined4 *)(param_1 + 0xc);
        while( true ) {
          pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)(iVar6 + 0x1f0));
          iVar1 = FUN_41929622(pQVar3,pQVar2);
          if ((iVar1 == 0) ||
             (iVar1 = FUN_41923be6(*(undefined4 *)(iVar6 + 0x18c),pQVar3), iVar1 != 0)) break;
          FUN_418cd89c(&local_70,pQVar3);
          local_38 = local_70;
          uStack_34 = uStack_6c;
          uStack_30 = uStack_68;
          uStack_2c = uStack_64;
        }
        pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(iVar6 + 0x1f0));
        iVar1 = FUN_41929622(pQVar3,pQVar2);
        if (iVar1 == 0) goto LAB_419267e8;
      }
      setCurrentIndex(this,pQVar3);
    }
  }
LAB_419267e8:
  iVar1 = iVar6 + 0x1b8;
  local_60 = FUN_41929ac8(iVar1);
  do {
    while( true ) {
      FUN_41929a78(iVar1);
      if (local_60 == *(int *)(iVar6 + 0x1b8)) {
        return;
      }
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(local_60 + 0xc));
      local_48 = *(int *)pQVar3;
      uStack_44 = *(undefined4 *)(pQVar3 + 4);
      uStack_40 = *(undefined4 *)(pQVar3 + 8);
      uStack_3c = *(undefined4 *)(pQVar3 + 0xc);
      if ((param_2 <= local_48) && (local_48 <= param_3)) break;
LAB_41926822:
      FUN_419296f2(&local_60);
    }
    (**(code **)(**(int **)(iVar6 + 0x18c) + 0x34))
              (&local_38,*(int **)(iVar6 + 0x18c),(QModelIndex *)&local_48);
    iVar4 = FUN_418cd874(&local_38,param_1);
    if (iVar4 == 0) goto LAB_41926822;
    uVar8 = *(undefined4 *)(local_60 + 8);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_5c,(QModelIndex *)&local_48);
    FUN_41929c76(&local_38,iVar6 + 0x1bc,aQStack_5c);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_5c);
    local_60 = FUN_41929ad8(iVar1,local_60);
    iVar4 = FUN_4186e0fe(&local_38);
    if (iVar4 != 0) {
      FUN_41929a1c(iVar6,uVar8,(QModelIndex *)&local_48);
    }
    FUN_4186e0e4(&local_38);
  } while( true );
}
