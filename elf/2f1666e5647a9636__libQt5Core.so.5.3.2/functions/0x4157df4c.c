// 功能：实现 encodeData：转换、编码或序列化数据；调用 QAbstractItemModel::encodeData、QMapNodeBase::previousNode、FUN_4158082c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：encodeData
// 地址：0x4157df4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::encodeData(QList<QModelIndex> const&, QDataStream&) const */

void __thiscall
QAbstractItemModel::encodeData(QAbstractItemModel *this,QList *param_1,QDataStream *param_2)

{
  QDataStream *pQVar1;
  QDataStream *pQVar2;
  int *piVar3;
  QMapNodeBase *this_00;
  QMapNodeBase *pQVar4;
  QAbstractItemModel *pQVar5;
  QList *local_2c;
  QDataStream *pQStack_28;

  piVar3 = (int *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
  pQVar5 = this;
  local_2c = param_1;
  pQStack_28 = param_2;
  while (piVar3 != (int *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4)) {
    pQVar1 = (QDataStream *)QDataStream::operator<<(param_2,*(int *)*piVar3);
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(int *)(*piVar3 + 4));
    (**(code **)(*(int *)this + 0x58))
              (&local_2c,this,*piVar3,*(code **)(*(int *)this + 0x58),pQVar5);
    QDataStream::operator<<(pQVar1,*(int *)(local_2c + 4));
    this_00 = (QMapNodeBase *)(local_2c + 8);
    if (*(int *)(local_2c + 0xc) != 0) {
      pQVar4 = *(QMapNodeBase **)(local_2c + 0x14);
      while (this_00 != pQVar4) {
        this_00 = (QMapNodeBase *)QMapNodeBase::previousNode(this_00);
        pQVar2 = (QDataStream *)QDataStream::operator<<(pQVar1,*(int *)(this_00 + 0xc));
        ::operator<<(pQVar2,(QVariant *)(this_00 + 0x10));
      }
    }
    FUN_4158082c(&local_2c);
    piVar3 = piVar3 + 1;
  }
  return;
}
