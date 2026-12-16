// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5546、QArrayData::deallocate、QListData::dispose、QAbstractListModel::~QAbstractListModel，操作全局量 PTR_metaObject_41788e40，根据条件分支处理，包含循环遍历。
// 名称：FUN_415db30c
// 地址：0x415db30c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractListModel * FUN_415db30c(QAbstractListModel *param_1)

{
  int iVar1;
  int iVar2;
  Data *pDVar3;
  Data *pDVar4;

  *(undefined ***)param_1 = &PTR_metaObject_41788e40;
  iVar1 = FUN_414d5546(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    pDVar4 = *(Data **)(param_1 + 8);
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar3 = pDVar4 + *(int *)(pDVar4 + 0xc) * 4 + 0x10;
    while (pDVar4 + iVar1 * 4 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -4;
      iVar2 = FUN_414d5546(*(undefined4 *)pDVar3);
      if (iVar2 == 0) {
        QArrayData::deallocate(*(QArrayData **)pDVar3,2,4);
      }
    }
    QListData::dispose(pDVar4);
  }
  QAbstractListModel::~QAbstractListModel(param_1);
  return param_1;
}
