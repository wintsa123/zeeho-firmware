// 功能：实现 entryInfoList：处理相关业务逻辑；调用 QDir::entryInfoList、FUN_415527a8、FUN_41553578、FUN_41552c48、FUN_41573670，操作全局量 LAB_4155222e、LAB_41552262，根据条件分支处理，包含循环遍历。
// 名称：entryInfoList
// 地址：0x41552208
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::entryInfoList(QStringList const&, QFlags<QDir::Filter>, QFlags<QDir::SortFlag>) const */

undefined4 *
QDir::entryInfoList(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined1 *local_38;
  QDirIterator aQStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 *local_2c [2];

  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0x18);
  if (param_4 == -1) {
    param_4 = iVar3;
    if (param_5 == -1) goto LAB_4155222e;
  }
  else {
    if (param_5 == -1) {
LAB_4155222e:
      param_5 = *(int *)(iVar4 + 0x14);
    }
    bVar5 = iVar3 != param_4;
    iVar3 = param_4;
    if (bVar5) goto LAB_41552262;
  }
  if ((*(int *)(iVar4 + 0x14) == param_5) &&
     (iVar2 = FUN_415527a8(param_3,iVar4 + 0x10), iVar2 != 0)) {
    FUN_41553578(iVar4,param_2);
    FUN_41552c48(param_1,iVar4 + 0xc);
    return param_1;
  }
LAB_41552262:
  local_38 = QListData::shared_null;
  FUN_41573670((QFileInfo *)local_2c,iVar4 + 0x20);
  QDirIterator::QDirIterator(aQStack_34,(QFileInfo *)local_2c,param_3,iVar3,0);
  FUN_414d7bdc((QFileInfo *)local_2c);
  while (iVar3 = QDirIterator::hasNext(aQStack_34), iVar3 != 0) {
    QDirIterator::next();
    FUN_414d7bdc(auStack_30);
    QDirIterator::fileInfo();
    FUN_41552d6e(&local_38,(QFileInfo *)local_2c);
    QFileInfo::~QFileInfo((QFileInfo *)local_2c);
  }
  local_2c[0] = QListData::shared_null;
  FUN_4155336c(param_5,&local_38,0,(QFileInfo *)local_2c);
  puVar1 = local_2c[0];
  local_2c[0] = QListData::shared_null;
  *param_1 = puVar1;
  FUN_41552988((QFileInfo *)local_2c);
  QDirIterator::~QDirIterator(aQStack_34);
  FUN_41552988(&local_38);
  return param_1;
}
