// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDirIterator::QDirIterator、QDirIterator::hasNext、QDirIterator::next、FUN_414d7bdc、QDirIterator::fileInfo，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41553578
// 地址：0x41553578
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41553578(int param_1)

{
  int iVar1;
  undefined1 *local_24;
  QDirIterator aQStack_20 [4];
  QFileInfo aQStack_1c [8];

  if (*(char *)(param_1 + 4) == '\0') {
    local_24 = QListData::shared_null;
    QDirIterator::QDirIterator(aQStack_20);
    while (iVar1 = QDirIterator::hasNext(aQStack_20), iVar1 != 0) {
      QDirIterator::next();
      FUN_414d7bdc(aQStack_1c);
      QDirIterator::fileInfo();
      FUN_41552d6e(&local_24,aQStack_1c);
      QFileInfo::~QFileInfo(aQStack_1c);
    }
    FUN_4155336c(*(undefined4 *)(param_1 + 0x14),&local_24,param_1 + 8,param_1 + 0xc);
    *(undefined1 *)(param_1 + 4) = 1;
    QDirIterator::~QDirIterator(aQStack_20);
    FUN_41552988(&local_24);
  }
  return;
}
