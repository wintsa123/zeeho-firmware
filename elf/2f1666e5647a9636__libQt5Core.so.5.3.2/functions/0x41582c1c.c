// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4158570e、FUN_41581a46、FUN_41585718、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_4157fc50，操作全局量 LAB_41582c3e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41582c1c
// 地址：0x41582c1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41582c1c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  QModelIndex *pQVar3;
  QModelIndex *pQVar4;
  int iVar5;
  int iVar6;
  QPersistentModelIndex *this;
  int iVar7;
  QPersistentModelIndex *pQVar8;
  int local_a4;
  int local_a0;
  undefined1 *local_8c;
  int local_88;
  int local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int local_78;
  int local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar7 = 0;
  local_8c = QListData::shared_null;
LAB_41582c3e:
  do {
    iVar5 = *param_2;
    if (*(int *)(iVar5 + 4) <= iVar7) {
      iVar7 = 0;
      *param_1 = QListData::shared_null;
      do {
        iVar5 = FUN_4158570e(&local_8c);
        if (iVar5 <= iVar7) {
          FUN_41581a46(&local_8c);
          return param_1;
        }
        pQVar8 = (QPersistentModelIndex *)FUN_41585718(&local_8c,iVar7);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar8);
        local_88 = *(int *)pQVar3;
        local_84 = *(int *)(pQVar3 + 4);
        uStack_80 = *(undefined4 *)(pQVar3 + 8);
        uStack_7c = *(undefined4 *)(pQVar3 + 0xc);
        iVar5 = FUN_41585718(&local_8c,iVar7);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(iVar5 + 4));
        iVar5 = local_84;
        uStack_70 = *(undefined4 *)(pQVar3 + 8);
        uStack_6c = *(undefined4 *)(pQVar3 + 0xc);
        local_a4 = local_88;
        local_78 = *(int *)pQVar3;
        local_74 = *(int *)(pQVar3 + 4);
        while( true ) {
          iVar7 = iVar7 + 1;
          iVar1 = FUN_4158570e(&local_8c);
          if (iVar1 <= iVar7) break;
          pQVar8 = (QPersistentModelIndex *)FUN_41585718(&local_8c,iVar7);
          pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar8);
          local_68 = *(int *)pQVar3;
          local_64 = *(int *)(pQVar3 + 4);
          uStack_60 = *(undefined4 *)(pQVar3 + 8);
          uStack_5c = *(undefined4 *)(pQVar3 + 0xc);
          iVar1 = FUN_41585718(&local_8c,iVar7);
          pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)(iVar1 + 4));
          local_58 = *(int *)pQVar3;
          local_54 = *(int *)(pQVar3 + 4);
          uStack_50 = *(undefined4 *)(pQVar3 + 8);
          uStack_4c = *(undefined4 *)(pQVar3 + 0xc);
          iVar2 = *(int *)pQVar3;
          iVar6 = *(int *)(pQVar3 + 4);
          FUN_4157fc50(&local_48,&local_68);
          FUN_4157fc50(&local_38,&local_88);
          iVar1 = FUN_4158552c(&local_48,&local_38);
          if ((((iVar1 != 0) || (iVar5 != local_64)) || (iVar6 != local_74)) ||
             ((local_a4 = local_a4 + 1, local_a4 != local_68 || (local_78 + 1 != iVar2)))) break;
          uStack_70 = uStack_50;
          uStack_6c = uStack_4c;
          local_78 = iVar2;
          local_74 = iVar6;
          local_58 = iVar2;
          local_54 = iVar6;
        }
        FUN_415856c4(&local_38,&local_88,&local_78);
        FUN_41581ca8(param_1,&local_38);
        FUN_41581a32(&local_38);
      } while( true );
    }
    pQVar8 = (QPersistentModelIndex *)(iVar5 + *(int *)(iVar5 + 0xc) + iVar7 * 4);
    iVar5 = QPersistentModelIndex::isValid(pQVar8);
    if (iVar5 == 0) {
      iVar7 = iVar7 + 1;
      goto LAB_41582c3e;
    }
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_58,pQVar8);
    QPersistentModelIndex::parent();
    local_a4 = QPersistentModelIndex::row((QPersistentModelIndex *)&local_58);
    local_a0 = QPersistentModelIndex::column((QPersistentModelIndex *)&local_58);
    while( true ) {
      iVar7 = iVar7 + 1;
      iVar5 = *param_2;
      if (*(int *)(iVar5 + 4) <= iVar7) break;
      this = (QPersistentModelIndex *)(iVar5 + *(int *)(iVar5 + 0xc) + iVar7 * 4);
      iVar5 = QPersistentModelIndex::isValid(this);
      if (iVar5 != 0) {
        QPersistentModelIndex::parent();
        iVar5 = QPersistentModelIndex::row(this);
        iVar1 = QPersistentModelIndex::column(this);
        iVar2 = FUN_4157fc28(&local_38,&local_48);
        if (((iVar2 == 0) || (local_a4 != iVar5)) || (local_a0 + 1 != iVar1)) break;
        QPersistentModelIndex::operator=((QPersistentModelIndex *)&local_58,this);
        local_48 = local_38;
        uStack_44 = uStack_34;
        uStack_40 = uStack_30;
        uStack_3c = uStack_2c;
        local_a4 = iVar5;
        local_a0 = iVar1;
      }
    }
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar8);
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)&local_58);
    FUN_415856c4(&local_38,pQVar3,pQVar4);
    FUN_41581ca8(&local_8c,&local_38);
    FUN_41581a32(&local_38);
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_58);
  } while( true );
}
