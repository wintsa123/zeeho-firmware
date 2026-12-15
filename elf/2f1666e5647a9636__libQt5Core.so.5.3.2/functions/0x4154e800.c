// 功能：实现 entryList：处理相关业务逻辑；调用 QAbstractFileEngine::entryList、QDirIterator::QDirIterator、FUN_414d7bdc、QDirIterator::hasNext、QDirIterator::next，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：entryList
// 地址：0x4154e800
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::entryList(QFlags<QDir::Filter>, QStringList const&) const */

QListData *
QAbstractFileEngine::entryList
          (QListData *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  QDirIterator aQStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;

  *(undefined1 **)param_1 = QListData::shared_null;
  (**(code **)(*param_2 + 0x5c))(&local_1c,param_2,0);
  QDirIterator::QDirIterator(aQStack_24,&local_1c,param_4,param_3,0);
  FUN_414d7bdc(&local_1c);
  while (iVar1 = QDirIterator::hasNext(aQStack_24), iVar1 != 0) {
    QDirIterator::next();
    FUN_414d7bdc(&local_1c);
    QDirIterator::fileName((QDirIterator *)&local_20);
    if (**(uint **)param_1 < 2) {
      local_1c = local_20;
      FUN_414d5462();
      puVar2 = (undefined4 *)QListData::append(param_1);
      *puVar2 = local_1c;
    }
    else {
      puVar2 = (undefined4 *)FUN_414dc92e(param_1,0x7fffffff,1);
      *puVar2 = local_20;
      FUN_414d5462(local_20);
    }
    FUN_414d7bdc((QDirIterator *)&local_20);
  }
  QDirIterator::~QDirIterator(aQStack_24);
  return param_1;
}
