// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x1bd00
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QFunnyPlayerSession::MessageId, QVariant>::createNode(QFunnyPlayerSession::MessageId
   const&, QVariant const&, QMapNode<QFunnyPlayerSession::MessageId, QVariant>*, bool) */

int QMapData<QFunnyPlayerSession::MessageId,QVariant>::createNode
              (MessageId *param_1,QVariant *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode((int)param_1,0x20,(QMapNodeBase *)0x8,param_4);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)param_2;
  QVariant::QVariant((QVariant *)(iVar1 + 0x10),(QVariant *)param_3);
  return iVar1;
}
