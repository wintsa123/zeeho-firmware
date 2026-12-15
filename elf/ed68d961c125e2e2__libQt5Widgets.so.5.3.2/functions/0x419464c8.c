// 功能：实现 fileName：处理相关业务逻辑；调用 QDirModel::fileName、FUN_41947fe2、fileInfo、QFileInfo::isRoot、QFileInfo::isSymLink，根据条件分支处理，返回处理结果。
// 名称：fileName
// 地址：0x419464c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::fileName(QModelIndex const&) const */

QModelIndex * QDirModel::fileName(QModelIndex *param_1)

{
  int iVar1;
  int in_r1;
  int in_r3;
  int iVar2;
  int local_24;
  QFileInfo aQStack_20 [4];
  int local_1c;

  iVar2 = *(int *)(in_r1 + 4);
  local_24 = in_r1;
  local_1c = in_r3;
  iVar1 = FUN_41947fe2(iVar2);
  if (iVar1 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    fileInfo((QModelIndex *)&local_24);
    iVar1 = QFileInfo::isRoot();
    if (iVar1 == 0) {
      if ((*(char *)(iVar2 + 0x6c) != '\0') && (iVar1 = QFileInfo::isSymLink(), iVar1 != 0)) {
        QFileInfo::QFileInfo(aQStack_20,(QFileInfo *)&local_24);
        FUN_41946342((QFileInfo *)&local_1c,aQStack_20);
        iVar1 = local_1c;
        local_1c = local_24;
        local_24 = iVar1;
        QFileInfo::~QFileInfo((QFileInfo *)&local_1c);
        QFileInfo::~QFileInfo(aQStack_20);
      }
      QFileInfo::fileName();
    }
    else {
      QFileInfo::absoluteFilePath();
    }
    QFileInfo::~QFileInfo((QFileInfo *)&local_24);
  }
  return param_1;
}
