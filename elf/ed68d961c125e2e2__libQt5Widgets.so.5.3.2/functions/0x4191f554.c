// 功能：实现 flags：处理相关业务逻辑；调用 QFileSystemModel::flags、QAbstractItemModel::flags、FUN_418cd85a、FUN_4191c288、FUN_4191c860，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：flags
// 地址：0x4191f554
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::flags(QModelIndex const&) const */

uint __thiscall QFileSystemModel::flags(QFileSystemModel *this,QModelIndex *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  uVar1 = QAbstractItemModel::flags((QModelIndex *)this);
  iVar2 = FUN_418cd85a(param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_4191c288(iVar5,param_1);
    if ((*(char *)(iVar5 + 0xb8) == '\0') || (iVar3 = FUN_4191c860(iVar5,iVar2), iVar3 != 0)) {
      uVar4 = uVar1 | 4;
      if ((*(char *)(iVar5 + 0xac) == '\0') && (*(int *)(param_1 + 4) == 0)) {
        iVar5 = FUN_4191bf28(*(undefined4 *)(iVar2 + 0x18));
        if (iVar5 << 0x16 < 0) {
          iVar2 = FUN_4191fd28(iVar2);
          if (iVar2 == 0) {
            uVar4 = uVar1 | 0x86;
          }
          else {
            uVar4 = uVar1 | 0xe;
          }
        }
      }
      uVar1 = uVar4;
    }
    else {
      uVar1 = uVar1 & 0xffffffdf;
    }
  }
  return uVar1;
}
