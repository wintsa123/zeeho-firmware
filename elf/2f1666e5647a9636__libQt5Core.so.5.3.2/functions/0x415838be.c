// 功能：实现 merge：复制、移动或整理数据；调用 QItemSelection::merge、FUN_41585700、FUN_415858fa、FUN_41586068、FUN_415860d2，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：merge
// 地址：0x415838be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelection::merge(QItemSelection const&, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall QItemSelection::merge(QItemSelection *this,undefined4 param_1,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  QItemSelectionRange *pQVar4;
  int iVar5;
  QItemSelectionRange *pQVar6;
  QItemSelection aQStack_40 [4];
  undefined1 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30 [3];

  iVar2 = FUN_41585700(param_1);
  if (iVar2 == 0) {
    if ((param_3 & 0xe) != 0) {
      FUN_415858fa(aQStack_40,param_1);
      local_3c = QListData::shared_null;
      FUN_41586068(&local_38,aQStack_40);
      while (FUN_415860d2(&local_34,aQStack_40), local_38 != local_34) {
        iVar2 = FUN_4158565c(*local_38);
        if (iVar2 == 0) {
          local_34 = local_38;
          FUN_41586086((QItemSelectionRange *)local_30,aQStack_40,&local_34);
          local_38 = local_30[0];
        }
        else {
          iVar2 = 0;
          while( true ) {
            iVar3 = FUN_4158570e(this);
            puVar1 = local_38;
            if (iVar3 <= iVar2) break;
            pQVar4 = (QItemSelectionRange *)FUN_41585718(this,iVar2);
            iVar3 = QItemSelectionRange::intersects((QItemSelectionRange *)*puVar1,pQVar4);
            if (iVar3 != 0) {
              FUN_41585718(this,iVar2);
              QItemSelectionRange::intersected((QItemSelectionRange *)local_30);
              FUN_41581ca8(&local_3c,(QItemSelectionRange *)local_30);
              FUN_41581a32((QItemSelectionRange *)local_30);
            }
            iVar2 = iVar2 + 1;
          }
          local_38 = local_38 + 1;
        }
      }
      for (iVar2 = 0; iVar3 = FUN_4158570e(&local_3c), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        iVar3 = 0;
        while (iVar5 = FUN_4158570e(this), iVar3 < iVar5) {
          pQVar4 = (QItemSelectionRange *)FUN_41585718(this,iVar3);
          pQVar6 = (QItemSelectionRange *)FUN_41585718(&local_3c,iVar2);
          iVar5 = QItemSelectionRange::intersects(pQVar4,pQVar6);
          if (iVar5 == 0) {
            iVar3 = iVar3 + 1;
          }
          else {
            pQVar4 = (QItemSelectionRange *)FUN_41585718(this,iVar3);
            pQVar6 = (QItemSelectionRange *)FUN_41585718(&local_3c,iVar2);
            split(pQVar4,pQVar6,this);
            FUN_415860f0(this,iVar3);
          }
        }
        iVar3 = 0;
        while (((param_3 & 8) != 0 && (iVar5 = FUN_4158570e(aQStack_40), iVar3 < iVar5))) {
          pQVar4 = (QItemSelectionRange *)FUN_41585718(aQStack_40,iVar3);
          pQVar6 = (QItemSelectionRange *)FUN_41585718(&local_3c,iVar2);
          iVar5 = QItemSelectionRange::intersects(pQVar4,pQVar6);
          if (iVar5 == 0) {
            iVar3 = iVar3 + 1;
          }
          else {
            pQVar4 = (QItemSelectionRange *)FUN_41585718(aQStack_40,iVar3);
            pQVar6 = (QItemSelectionRange *)FUN_41585718(&local_3c,iVar2);
            split(pQVar4,pQVar6,aQStack_40);
            FUN_415860f0(aQStack_40,iVar3);
          }
        }
      }
      if ((param_3 & 4) == 0) {
        FUN_4158597c(this,aQStack_40);
      }
      FUN_41581a46(&local_3c);
      FUN_41581a46(aQStack_40);
    }
  }
  return;
}
