// 功能：MessageCenter 消息更新槽：校验有效后复制当前列表，用新 DIALOG_INFO 与传入的第三段字符串取图标路径、构造 configListItem(类型9) 并 prepend 到拷贝，最后赋回 this+0x8c、重置视图模型、调用观察者刷新并选中第 0 行，同时打印日志。
// 名称：slot_rxMessageCenterUpdate
// 地址：0x1756f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::slot_rxMessageCenterUpdate(DIALOG_INFO, QString, QString) */

void __thiscall
MessageCenter::slot_rxMessageCenterUpdate
          (MessageCenter *this,DIALOG_INFO *param_2,undefined4 *param_3,QString *param_4)

{
  ushort uVar1;
  int iVar2;
  QDebug *pQVar3;
  QTextStream *pQVar4;
  QList *this_00;
  QList<configListItem> aQStack_7c [4];
  int local_78;
  RefCount *local_74;
  RefCount *local_70;
  RefCount *local_6c;
  RefCount *local_68;
  QString aQStack_64 [4];
  QTextStream *local_60;
  RefCount *local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;

  iVar2 = checkDialogvaild((int)this);
  if (iVar2 != 0) {
    this_00 = (QList *)(this + 0x8c);
    QList<configListItem>::QList(aQStack_7c,this_00);
    DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_54,param_2);
    local_5c = (RefCount *)*param_3;
    QtPrivate::RefCount::ref(local_5c);
    getIconpath(&local_78,this,(DIALOG_INFO *)&local_54,(QString *)&local_5c);
    QString::~QString((QString *)&local_5c);
    QString::~QString((QString *)&local_54);
    iVar2 = *(int *)(param_2 + 4);
    uVar1 = *(ushort *)(param_2 + 0xc);
    local_74 = *(RefCount **)(local_78 + 0x10 + *(int *)(local_78 + 8) * 4);
    QtPrivate::RefCount::ref(local_74);
    local_70 = *(RefCount **)(local_78 + *(int *)(local_78 + 8) * 4 + 0x14);
    QtPrivate::RefCount::ref(local_70);
    local_6c = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_6c);
    local_68 = *(RefCount **)param_4;
    QtPrivate::RefCount::ref(local_68);
    QString::QString(aQStack_64,"");
    QString::QString((QString *)&local_60,"");
    local_5c = (RefCount *)0x0;
    uStack_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,(QString *)&local_74,(QString *)&local_70,
               (QString *)&local_6c,&local_68,aQStack_64,9,(QString *)&local_60,
               (uint)uVar1 | iVar2 << 0x10,(QString *)&local_5c);
    QList<configListItem>::prepend(aQStack_7c,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_60);
    QString::~QString(aQStack_64);
    QString::~QString((QString *)&local_68);
    QString::~QString((QString *)&local_6c);
    QString::~QString((QString *)&local_70);
    QString::~QString((QString *)&local_74);
    QList<configListItem>::QList((QList<configListItem> *)&local_54,(QList *)aQStack_7c);
    QList<configListItem>::operator=((QList<configListItem> *)this_00,(QList *)&local_54);
    QList<configListItem>::~QList((QList<configListItem> *)&local_54);
    iVar2 = *(int *)(this + 0x6c);
    QList<configListItem>::QList((QList<configListItem> *)&local_54,this_00);
    QAbstractItemModel::beginResetModel();
    QList<configListItem>::operator=((QList<configListItem> *)(iVar2 + 8),(QList *)&local_54);
    QAbstractItemModel::endResetModel();
    QList<configListItem>::~QList((QList<configListItem> *)&local_54);
    (**(code **)(**(int **)(this + 0x74) + 0xd8))
              (*(int **)(this + 0x74),*(undefined4 *)(this + 0x6c));
    FirstBaseWidget::SetSelectRow((FirstBaseWidget *)this,0);
    QList<QString>::~QList((QList<QString> *)&local_78);
    QList<configListItem>::~QList(aQStack_7c);
  }
  local_54 = 1;
  uStack_50 = 0x97;
  local_4c = "../Menu/MessageCenter/MessageCenter.cpp";
  local_48 = "void MessageCenter::slot_rxMessageCenterUpdate(DIALOG_INFO, QString, QString)";
  local_44 = "default";
  QMessageLogger::debug();
  QString::fromUtf8_helper((char *)&local_5c,0x1a7cca);
  QTextStream::operator<<(local_60,(QString *)&local_5c);
  QString::~QString((QString *)&local_5c);
  pQVar3 = (QDebug *)QDebug::maybeSpace((QDebug *)&local_60);
  QTextStream::operator<<(*(QTextStream **)pQVar3,*(int *)(param_2 + 4));
  pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
  QTextStream::operator<<(*(QTextStream **)pQVar3,*(int *)(param_2 + 0xc));
  pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
  pQVar4 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar3,'\"');
  pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,param_4);
  QTextStream::operator<<(pQVar4,'\"');
  QDebug::maybeSpace(pQVar3);
  QDebug::~QDebug((QDebug *)&local_60);
  return;
}
