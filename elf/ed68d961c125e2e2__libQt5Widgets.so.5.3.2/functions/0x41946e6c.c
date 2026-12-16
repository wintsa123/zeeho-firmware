// 功能：实现 rowCount：检查条件或比较数据并返回判断结果；调用 QDirModel::rowCount、FUN_418cd85a、FUN_41948604、QFileInfo::isDir，操作全局量 LAB_41946eb8，根据条件分支处理，读写参数对象字段。
// 名称：rowCount
// 地址：0x41946e6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::rowCount(QModelIndex const&) const */

undefined4 __thiscall QDirModel::rowCount(QDirModel *this,QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 4) < 1) {
    iVar4 = *(int *)(this + 4);
    iVar1 = FUN_418cd85a(param_1);
    if (iVar1 == 0) {
      if (*(char *)(iVar4 + 0x68) == '\0') {
        FUN_41948604(iVar4,iVar4 + 0x58);
      }
      iVar1 = *(int *)(iVar4 + 100);
    }
    else {
      if (this != *(QDirModel **)(param_1 + 0xc)) goto LAB_41946eb8;
      iVar3 = *(int *)(param_1 + 8);
      iVar1 = QFileInfo::isDir();
      if ((iVar1 != 0) && (*(char *)(iVar3 + 0x10) == '\0')) {
        FUN_41948604(iVar4,iVar3);
      }
      iVar1 = *(int *)(iVar3 + 0xc);
    }
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  else {
LAB_41946eb8:
    uVar2 = 0;
  }
  return uVar2;
}
