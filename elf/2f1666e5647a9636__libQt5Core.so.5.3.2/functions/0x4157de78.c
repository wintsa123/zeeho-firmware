// 功能：实现 columnsAboutToBeRemoved：处理相关业务逻辑；调用 QAbstractItemModelPrivate::columnsAboutToBeRemoved、QHashData::firstNode、FUN_41580724、FUN_41580324、FUN_4157fc0e，操作全局量 LAB_4157deea，根据条件分支处理，包含循环遍历。
// 名称：columnsAboutToBeRemoved
// 地址：0x4157de78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::columnsAboutToBeRemoved(QModelIndex const&, int, int) */

void __thiscall
QAbstractItemModelPrivate::columnsAboutToBeRemoved
          (QAbstractItemModelPrivate *this,QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 **ppuVar3;
  int iVar4;
  undefined1 *local_58;
  undefined1 *puStack_54;
  int local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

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
    local_4c = *(undefined4 **)(local_50 + 0x18);
    local_48 = *local_4c;
    local_44 = local_4c[1];
    uStack_40 = local_4c[2];
    uStack_3c = local_4c[3];
    iVar4 = 0;
    while (iVar1 = FUN_4157fc0e(&local_48), iVar1 != 0) {
      FUN_4157fc50(&local_38,&local_48);
      iVar2 = FUN_4157fc28(&local_38,param_1);
      if (iVar2 != 0) {
        if (iVar4 == 0) {
          if (local_44 <= param_3) goto LAB_4157deea;
          ppuVar3 = &local_58;
        }
        else {
          if (param_3 < local_44) break;
LAB_4157deea:
          if (local_44 < param_2) break;
          ppuVar3 = &puStack_54;
        }
        FUN_4158049c(ppuVar3,&local_4c);
        break;
      }
      local_48 = local_38;
      local_44 = iStack_34;
      uStack_40 = uStack_30;
      uStack_3c = uStack_2c;
      iVar4 = iVar1;
    }
    FUN_4157fc9a(&local_50);
  } while( true );
}
