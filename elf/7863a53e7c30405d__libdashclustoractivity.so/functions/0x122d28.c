// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x122d28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapData<QString, QList<BtPhoneHistoryRecord> >::createNode(QString const&,
   QList<BtPhoneHistoryRecord> const&, QMapNode<QString, QList<BtPhoneHistoryRecord> >*, bool) */

int QMapData<QString,QList<BtPhoneHistoryRecord>>::createNode
              (QString *param_1,QList *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;
  RefCount *this;

  iVar1 = QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,param_4);
  this = *(RefCount **)param_2;
  *(RefCount **)(iVar1 + 0xc) = this;
  QtPrivate::RefCount::ref(this);
  QList<BtPhoneHistoryRecord>::QList((QList<BtPhoneHistoryRecord> *)(iVar1 + 0x10),(QList *)param_3)
  ;
  return iVar1;
}
