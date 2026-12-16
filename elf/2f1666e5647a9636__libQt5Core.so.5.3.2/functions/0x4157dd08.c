// 功能：实现 rowsAboutToBeRemoved：处理相关业务逻辑；调用 QAbstractItemModelPrivate::rowsAboutToBeRemoved、QHashData::firstNode、FUN_41580724、FUN_41580324、FUN_4157fc0e，操作全局量 LAB_4157dd7a，根据条件分支处理，包含循环遍历。
// 名称：rowsAboutToBeRemoved
// 地址：0x4157dd08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::rowsAboutToBeRemoved(QModelIndex const&, int, int) */

void __thiscall
QAbstractItemModelPrivate::rowsAboutToBeRemoved
          (QAbstractItemModelPrivate *this,QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 **ppuVar3;
  int iVar4;
  undefined1 *local_58;
  undefined1 *puStack_54;
  int local_50;
  int *local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  local_58 = QArrayData::shared_null;
  puStack_54 = QArrayData::shared_null;
  local_50 = QHashData::firstNode(*(QHashData **)(this + 0x44));
  do {
    if (local_50 == *(int *)(this + 0x44)) {
      FUN_41580724(this + 0x48,&local_58);
      FUN_41580724(this + 0x4c,&puStack_54);
      FUN_41580324(&puStack_54);
      FUN_41580324(&local_58);
      return;
    }
    local_4c = *(int **)(local_50 + 0x18);
    local_48 = *local_4c;
    iStack_44 = local_4c[1];
    iStack_40 = local_4c[2];
    iStack_3c = local_4c[3];
    iVar4 = 0;
    while (iVar1 = FUN_4157fc0e(&local_48), iVar1 != 0) {
      FUN_4157fc50(&local_38,&local_48);
      iVar2 = FUN_4157fc28(&local_38,param_1);
      if (iVar2 != 0) {
        if (iVar4 == 0) {
          if (local_48 <= param_3) goto LAB_4157dd7a;
          ppuVar3 = &local_58;
        }
        else {
          if (param_3 < local_48) break;
LAB_4157dd7a:
          if (local_48 < param_2) break;
          ppuVar3 = &puStack_54;
        }
        FUN_4158049c(ppuVar3,&local_4c);
        break;
      }
      local_48 = local_38;
      iStack_44 = iStack_34;
      iStack_40 = iStack_30;
      iStack_3c = iStack_2c;
      iVar4 = iVar1;
    }
    FUN_4157fc9a(&local_50);
  } while( true );
}
