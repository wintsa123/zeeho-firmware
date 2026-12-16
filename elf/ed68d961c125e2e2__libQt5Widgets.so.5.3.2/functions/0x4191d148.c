// 功能：QFileSystemModel：判断是否为 Dir。
// 名称：isDir
// 地址：0x4191d148
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::isDir(QModelIndex const&) const */

undefined4 QFileSystemModel::isDir(QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QModelIndex *pQStack_18;
  QModelIndex aQStack_14 [8];

  pQStack_18 = param_1;
  iVar1 = FUN_418cd85a();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_4191c288(*(undefined4 *)(param_1 + 4));
    if (*(int *)(iVar1 + 0x18) == 0) {
      filePath(aQStack_14);
      QFileInfo::QFileInfo((QFileInfo *)&pQStack_18,(QString *)aQStack_14);
      FUN_4186e0ca(aQStack_14);
      uVar2 = QFileInfo::isDir();
      QFileInfo::~QFileInfo((QFileInfo *)&pQStack_18);
    }
    else {
      uVar2 = FUN_4191fd28();
    }
  }
  return uVar2;
}
