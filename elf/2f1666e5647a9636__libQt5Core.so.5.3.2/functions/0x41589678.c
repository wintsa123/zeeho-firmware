// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4158b222、FUN_41587a00、FUN_41588aba、QAbstractItemModel::beginInsertRows、QAbstractItemModel::endInsertRows，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41589678
// 地址：0x41589678
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41589678(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  QAbstractItemModel *this;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined1 *local_40;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((-1 < param_3) && (-1 < param_4)) {
    this = *(QAbstractItemModel **)(param_1 + 4);
    iVar1 = FUN_4158b222(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x5c) == iVar1) {
      iVar1 = FUN_41587a00(param_1,param_2);
      if (iVar1 != 0) {
        iVar1 = FUN_41588aba(param_1,param_2);
        piVar5 = *(int **)(iVar1 + 0x18);
        (**(code **)(*(int *)this + 0xc0))((QModelIndex *)local_3c,this,param_2);
        iVar1 = *(int *)(*piVar5 + 4);
        if (0 < iVar1) {
          QAbstractItemModel::beginInsertRows(this,(QModelIndex *)local_3c,0,iVar1 + -1);
          QAbstractItemModel::endInsertRows(this);
        }
        iVar1 = *(int *)(piVar5[1] + 4);
        if (0 < iVar1) {
          QAbstractItemModel::beginInsertColumns(this,(QModelIndex *)local_3c,0,iVar1 + -1);
          QAbstractItemModel::endInsertColumns(this);
        }
      }
    }
    else {
      iVar8 = 0;
      piVar5 = *(int **)(iVar1 + 0x18);
      if (param_5 == 2) {
        piVar9 = piVar5 + 2;
      }
      else {
        piVar9 = piVar5 + 3;
      }
      iVar1 = (param_4 - param_3) + 1;
      if (param_5 == 2) {
        piVar7 = piVar5;
      }
      else {
        piVar7 = piVar5 + 1;
      }
      iVar3 = *(int *)(*piVar9 + 4);
      FUN_41587fb2(param_1,param_2,piVar5,param_5,param_3,param_4,iVar1,0);
      if (*(int *)(*piVar9 + 4) < param_3) {
        local_3c[0] = 1;
        local_3c[1] = 0x307;
        local_34 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/itemmodels/qsortfilterproxymodel.cpp"
        ;
        local_30 =
        "void QSortFilterProxyModelPrivate::source_items_inserted(const QModelIndex&, int, int, Qt::Orientation)"
        ;
        local_2c = "default";
        QMessageLogger::warning
                  ((char *)local_3c,
                   "QSortFilterProxyModel: invalid inserted rows reported by source model");
        FUN_41587f76(param_1,param_2);
      }
      else {
        local_3c[0] = -1;
        iVar2 = FUN_4158b71e(piVar9);
        FUN_4158b790(piVar9,iVar2 + param_3 * 4,iVar1,local_3c);
        if (param_3 < iVar3) {
          iVar3 = *(int *)(*piVar7 + 4);
          for (; iVar8 < iVar3; iVar8 = iVar8 + 1) {
            iVar2 = *(int *)(*piVar7 + iVar8 * 4 + *(int *)(*piVar7 + 0xc));
            if (param_3 <= iVar2) {
              FUN_4158b6ee(piVar7);
              *(int *)(iVar8 * 4 + *piVar7 + *(int *)(*piVar7 + 0xc)) = iVar2 + iVar1;
            }
          }
          FUN_41587cdc(param_1,piVar7,piVar9);
        }
        local_40 = QArrayData::shared_null;
        for (local_3c[0] = param_3; local_3c[0] <= param_4; local_3c[0] = local_3c[0] + 1) {
          if (param_5 == 2) {
            pcVar4 = *(code **)(*(int *)this + 0xcc);
          }
          else {
            pcVar4 = *(code **)(*(int *)this + 0xd0);
          }
          iVar8 = (*pcVar4)(this,local_3c[0],param_2);
          if (iVar8 != 0) {
            FUN_4150a23c(&local_40,local_3c);
          }
        }
        iVar8 = (**(code **)(**(int **)(param_1 + 0x58) + 0x3c))(*(int **)(param_1 + 0x58),param_2);
        if (iVar1 == iVar8) {
          if (param_5 == 1) {
            piVar6 = piVar5 + 2;
          }
          else {
            piVar6 = piVar5 + 3;
            piVar5 = piVar5 + 1;
          }
          if (*(int *)(*piVar6 + 4) == 0) {
            iVar1 = **(int **)(param_1 + 0x58);
            if (param_5 == 1) {
              pcVar4 = *(code **)(iVar1 + 0x3c);
            }
            else {
              pcVar4 = *(code **)(iVar1 + 0x40);
            }
            iVar1 = (*pcVar4)(*(int **)(param_1 + 0x58),param_2);
            FUN_4150a20c(piVar6,iVar1);
            for (local_3c[0] = 0; local_3c[0] < iVar1; local_3c[0] = local_3c[0] + 1) {
              if (param_5 == 1) {
                pcVar4 = *(code **)(*(int *)this + 0xcc);
              }
              else {
                pcVar4 = *(code **)(*(int *)this + 0xd0);
              }
              iVar8 = (*pcVar4)(this,local_3c[0],param_2);
              if (iVar8 != 0) {
                FUN_4150a23c(piVar5,local_3c);
              }
            }
            if (param_5 == 1) {
              FUN_41588888(param_1,piVar5,param_2);
            }
            FUN_41587cdc(param_1,piVar5,piVar6);
          }
        }
        if (param_5 == 2) {
          FUN_41588888(param_1,&local_40,param_2);
        }
        FUN_41587da8(param_1,piVar9,piVar7,&local_40,param_2,param_5,1);
        FUN_4150a048(&local_40);
      }
    }
  }
  return;
}
