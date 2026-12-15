// 功能：QDirModel：设置 NameFilters。
// 名称：setNameFilters
// 地址：0x41947578
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::setNameFilters(QStringList const&) */

void __thiscall QDirModel::setNameFilters(QDirModel *this,QStringList *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x78) != *(int *)param_1) {
    FUN_41873a58(&local_28);
    puVar1 = *(undefined4 **)(iVar2 + 0x78);
    *(undefined4 **)(iVar2 + 0x78) = local_28;
    local_28 = puVar1;
    FUN_41873d40(&local_28);
  }
  local_28 = &QListData::shared_null;
  QAbstractItemModel::layoutAboutToBeChanged(this,&local_28,0);
  FUN_4191feca(&local_28);
  if (*(char *)(iVar2 + 0x90) == '\0') {
    FUN_41946adc(iVar2);
  }
  else {
    local_28 = (undefined4 *)0xffffffff;
    uStack_24 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
    refresh((QModelIndex *)this);
  }
  local_28 = &QListData::shared_null;
  QAbstractItemModel::layoutChanged(this,&local_28,0);
  FUN_4191feca(&local_28);
  return;
}
