// 功能：实现 manageActList：处理相关业务逻辑；调用 QFunnyPlayerSession::manageActList、QFunnyPlayerSessionPrivate::listLock、QMutex::lock、QFunnyPlayerSessionPrivate::listUnlock、QMessageLogger::debug，使用字符串 "qfunnyplayersession.cpp"，根据条件分支处理，包含循环遍历。
// 名称：manageActList
// 地址：0x1c6bc
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::manageActList(QFunnyPlayerSession::MessageId, QVariant) */

void __thiscall
QFunnyPlayerSession::manageActList(QFunnyPlayerSession *this,int param_2,QVariant *param_3)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  MessageId *pMVar4;
  MessageId *pMVar5;
  uint uVar6;
  MessageId *pMVar7;
  QFunnyPlayerSessionPrivate *this_00;
  MessageId *pMVar8;
  int local_4c;
  RefCount *local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  this_00 = *(QFunnyPlayerSessionPrivate **)(this + 8);
  local_4c = param_2;
  QFunnyPlayerSessionPrivate::listLock(this_00,0x45d);
  if ((*(int *)(**(int **)(this + 0xc) + 0xc) == *(int *)(**(int **)(this + 0xc) + 8)) &&
     (*(int *)(this_00 + 0x18) == 0)) {
    QMutex::lock();
    *(undefined4 *)(this_00 + 0x18) = 1;
    QFunnyPlayerSessionPrivate::listUnlock(this_00,0x461);
    local_38 = 1;
    local_30 = "qfunnyplayersession.cpp";
    local_2c = "void QFunnyPlayerSession::manageActList(QFunnyPlayerSession::MessageId, QVariant)";
    local_34 = 0x462;
    local_28 = "default";
    QMessageLogger::debug
              ((char *)&local_38,"D/FPSession %s(%d):send msg %d ","manageActList",0x462,local_4c);
    iVar3 = local_4c;
    QVariant::QVariant((QVariant *)local_48,param_3);
    QVariant::QVariant((QVariant *)&local_38,0);
    playSessionMessage(this,iVar3,(QVariant *)local_48,(QVariant *)&local_38);
    QVariant::~QVariant((QVariant *)&local_38);
    QVariant::~QVariant((QVariant *)local_48);
  }
  else {
    local_48[0] = (RefCount *)&QMapDataBase::shared_null;
    if (1 < QMapDataBase::shared_null) {
      pQVar1 = (QMapData *)QMapDataBase::createData();
      if (*(QMapNode<QFunnyPlayerSession::MessageId,QVariant> **)(local_48[0] + 0xc) !=
          (QMapNode<QFunnyPlayerSession::MessageId,QVariant> *)0x0) {
        puVar2 = (uint *)QMapNode<QFunnyPlayerSession::MessageId,QVariant>::copy
                                   (*(QMapNode<QFunnyPlayerSession::MessageId,QVariant> **)
                                     (local_48[0] + 0xc),pQVar1);
        uVar6 = *puVar2;
        *(uint **)(pQVar1 + 0xc) = puVar2;
        *puVar2 = uVar6 & 3 | (uint)(pQVar1 + 8);
      }
      iVar3 = QtPrivate::RefCount::deref(local_48[0]);
      if (iVar3 == 0) {
        QMapData<QFunnyPlayerSession::MessageId,QVariant>::destroy
                  ((QMapData<QFunnyPlayerSession::MessageId,QVariant> *)local_48[0]);
      }
      local_48[0] = (RefCount *)pQVar1;
      QMapDataBase::recalcMostLeftNode();
    }
    pMVar5 = (MessageId *)0x0;
    pMVar8 = *(MessageId **)(local_48[0] + 0xc);
    pMVar7 = (MessageId *)(local_48[0] + 8);
    while (pMVar4 = pMVar8, pMVar4 != (MessageId *)0x0) {
      if (*(int *)(pMVar4 + 0xc) < local_4c) {
        pMVar8 = *(MessageId **)(pMVar4 + 8);
      }
      else {
        pMVar8 = *(MessageId **)(pMVar4 + 4);
        pMVar5 = pMVar4;
      }
      pMVar7 = pMVar4;
    }
    if ((pMVar5 == (MessageId *)0x0) || (local_4c < *(int *)(pMVar5 + 0xc))) {
      QMapData<QFunnyPlayerSession::MessageId,QVariant>::createNode
                ((MessageId *)local_48[0],(QVariant *)&local_4c,(QMapNode *)param_3,SUB41(pMVar7,0))
      ;
    }
    else {
      QVariant::operator=((QVariant *)(pMVar5 + 0x10),param_3);
    }
    local_30 = "qfunnyplayersession.cpp";
    local_38 = 1;
    local_34 = 0x467;
    local_2c = "void QFunnyPlayerSession::manageActList(QFunnyPlayerSession::MessageId, QVariant)";
    local_28 = "default";
    QMessageLogger::debug
              ((char *)&local_38,"D/FPSession %s(%d):add list %d ","manageActList",0x467,local_4c);
    QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::append
              (*(QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> **)(this + 0xc),
               (QMap *)local_48);
    local_38 = 1;
    local_34 = 0x469;
    local_30 = "qfunnyplayersession.cpp";
    local_2c = "void QFunnyPlayerSession::manageActList(QFunnyPlayerSession::MessageId, QVariant)";
    local_28 = "default";
    QMessageLogger::debug((char *)&local_38,"D/FPSession %s(%d):add list  done","manageActList");
    QFunnyPlayerSessionPrivate::listUnlock(this_00,0x46a);
    QMap<QFunnyPlayerSession::MessageId,QVariant>::~QMap
              ((QMap<QFunnyPlayerSession::MessageId,QVariant> *)local_48);
  }
  return;
}
