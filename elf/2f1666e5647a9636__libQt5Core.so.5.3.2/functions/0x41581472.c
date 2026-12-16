// 功能：QAbstractProxyModel：设置 SourceModel。
// 名称：setSourceModel
// 地址：0x41581472
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::setSourceModel(QAbstractItemModel*) */

void __thiscall
QAbstractProxyModel::setSourceModel(QAbstractProxyModel *this,QAbstractItemModel *param_1)

{
  QObject *pQVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_1c [2];

  iVar3 = *(int *)(this + 4);
  pQVar1 = *(QObject **)(iVar3 + 0x58);
  if (pQVar1 != (QObject *)param_1) {
    if (pQVar1 != (QObject *)0x0) {
      QObject::disconnect(pQVar1,"2destroyed()",(QObject *)this,"1_q_sourceModelDestroyed()");
    }
    if (param_1 == (QAbstractItemModel *)0x0) {
      uVar2 = QAbstractItemModelPrivate::staticEmptyModel();
      *(undefined4 *)(iVar3 + 0x58) = uVar2;
    }
    else {
      *(QAbstractItemModel **)(iVar3 + 0x58) = param_1;
      QObject::connect((QObject *)local_1c,param_1,"2destroyed()",this,"1_q_sourceModelDestroyed()",
                       0);
      QMetaObject::Connection::~Connection((Connection *)local_1c);
    }
    (**(code **)(**(int **)(iVar3 + 0x58) + 0xac))((Connection *)local_1c);
    uVar2 = *(undefined4 *)(iVar3 + 0x54);
    *(undefined4 *)(iVar3 + 0x54) = local_1c[0];
    local_1c[0] = uVar2;
    FUN_4157fd4c((Connection *)local_1c);
    sourceModelChanged(this,0);
  }
  return;
}
