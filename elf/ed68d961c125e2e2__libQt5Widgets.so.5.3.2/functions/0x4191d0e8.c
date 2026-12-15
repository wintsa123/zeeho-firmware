// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QFileSystemModel::remove、filePath、FUN_41921c3a、QFileInfo::QFileInfo、QFileInfo::isFile，根据条件分支处理，返回处理结果。
// 名称：remove
// 地址：0x4191d0e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::remove(QModelIndex const&) */

undefined4 __thiscall QFileSystemModel::remove(QFileSystemModel *this,QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QFileSystemModel *pQStack_18;
  QModelIndex *pQStack_14;

  pQStack_18 = this;
  pQStack_14 = param_1;
  filePath((QModelIndex *)&pQStack_18);
  FUN_41921c3a(*(int *)(this + 4) + 0x5c,(QModelIndex *)&pQStack_18);
  QFileInfo::QFileInfo((QFileInfo *)&pQStack_14,(QString *)&pQStack_18);
  iVar1 = QFileInfo::isFile();
  QFileInfo::~QFileInfo((QFileInfo *)&pQStack_14);
  if (iVar1 == 0) {
    QDir::QDir((QDir *)&pQStack_14,(QString *)&pQStack_18);
    uVar2 = QDir::removeRecursively();
    QDir::~QDir((QDir *)&pQStack_14);
  }
  else {
    uVar2 = QFile::remove((QString *)&pQStack_18);
  }
  FUN_4186e0ca((QModelIndex *)&pQStack_18);
  return uVar2;
}
