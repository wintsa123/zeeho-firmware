// 功能：实现 mimeData：处理相关业务逻辑；调用 QFileSystemModel::mimeData、filePath、QUrl::fromLocalFile、QUrl::QUrl、QListData::append，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mimeData
// 地址：0x4191e388
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::mimeData(QList<QModelIndex> const&) const */

QMimeData * __thiscall QFileSystemModel::mimeData(QFileSystemModel *this,QList *param_1)

{
  QUrl *this_00;
  undefined4 *puVar1;
  QMimeData *this_01;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint *local_30;
  QModelIndex aQStack_2c [4];
  QString aQStack_28 [4];
  undefined4 local_24 [2];

  local_30 = &QListData::shared_null;
  piVar3 = (int *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
  while (piVar3 != (int *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4)) {
    piVar4 = piVar3 + 1;
    iVar2 = *piVar3;
    piVar3 = piVar4;
    if (*(int *)(iVar2 + 4) == 0) {
      filePath(aQStack_2c);
      QUrl::fromLocalFile(aQStack_28);
      if (*local_30 < 2) {
        QUrl::QUrl((QUrl *)local_24,(QUrl *)aQStack_28);
        puVar1 = (undefined4 *)QListData::append();
        *puVar1 = local_24[0];
      }
      else {
        this_00 = (QUrl *)FUN_41920b58(&local_30,0x7fffffff,1);
        QUrl::QUrl(this_00,(QUrl *)aQStack_28);
      }
      QUrl::~QUrl((QUrl *)aQStack_28);
      FUN_4186e0ca(aQStack_2c);
    }
  }
  this_01 = operator_new(8);
  QMimeData::QMimeData(this_01);
  QMimeData::setUrls((QList *)this_01);
  FUN_4192002e(&local_30);
  return this_01;
}
