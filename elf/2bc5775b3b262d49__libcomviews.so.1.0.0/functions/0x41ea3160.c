// 功能：刷新设备列表：清空旧列表，从 QHash<quint64,QString> 重建 SetupDeviceInfo 列表、匹配当前设备索引，并同步设备模型。
// 名称：refreshDeiviceList
// 地址：0x41ea3160
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::refreshDeiviceList(unsigned long long const&, QSharedPointer<QHash<unsigned long
   long, QString> >) */

void __thiscall
ComDeviceSelect::refreshDeiviceList(ComDeviceSelect *this,int *param_1,undefined4 *param_3)

{
  Node *pNVar1;
  RefCount *pRVar2;
  int iVar3;
  undefined4 *puVar4;
  QDebug *pQVar5;
  int *piVar6;
  SetupDevicesModel *pSVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int local_78;
  undefined4 *local_60;
  QDebug aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  undefined4 *local_50;
  undefined4 *local_4c;
  RefCount *local_48;
  Node *local_44;
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(this + 0x20) != 0) {
    local_3c = *(RefCount **)(this + 0x28);
    *(undefined4 **)(this + 0x28) = &QListData::shared_null;
    QList<QSharedPointer<SetupDeviceInfo>>::~QList
              ((QList<QSharedPointer<SetupDeviceInfo>> *)&local_3c);
    *(undefined4 *)(this + 0x24) = 0xffffffff;
    local_60 = &QListData::shared_null;
    if ((int *)*param_3 != (int *)0x0) {
      local_48 = *(RefCount **)*param_3;
      QtPrivate::RefCount::ref(local_48 + 8);
      if ((-1 < (int)((uint)(byte)local_48[0x20] << 0x1f)) && (1 < *(uint *)(local_48 + 8))) {
        pRVar2 = (RefCount *)
                 QHashData::detach_helper
                           ((_func_void_Node_ptr_void_ptr *)local_48,
                            QHash<unsigned_long_long,QString>::duplicateNode,
                            (int)QHash<unsigned_long_long,QString>::deleteNode2,0x18);
        iVar3 = QtPrivate::RefCount::deref(local_48 + 8);
        if (iVar3 == 0) {
          QHashData::free_helper((_func_void_Node_ptr *)local_48);
        }
        local_48 = pRVar2;
      }
      iVar3 = 0;
      do {
        if (iVar3 == *(int *)(local_48 + 0x18)) {
          local_44 = (Node *)local_48;
          break;
        }
        iVar3 = iVar3 + 1;
        local_44 = *(Node **)(*(int *)(local_48 + 4) + -4 + iVar3 * 4);
      } while (local_48 == (RefCount *)local_44);
      local_40 = local_48;
      local_78 = 0;
      while (pNVar1 = local_44, local_44 != (Node *)local_48) {
        local_44 = (Node *)QHashData::nextNode(local_44);
        local_40 = (RefCount *)pNVar1;
        local_3c = *(RefCount **)(pNVar1 + 0x10);
        uVar8 = *(undefined4 *)(pNVar1 + 8);
        uVar9 = *(undefined4 *)(pNVar1 + 0xc);
        QtPrivate::RefCount::ref(local_3c);
        puVar4 = operator_new(0x10);
        *puVar4 = uVar8;
        puVar4[1] = uVar9;
        puVar4[2] = local_3c;
        QtPrivate::RefCount::ref(local_3c);
        local_50 = puVar4;
        local_4c = operator_new(0x10);
        local_4c[3] = puVar4;
        local_4c[2] = QtSharedPointer::
                      ExternalRefCountWithCustomDeleter<SetupDeviceInfo,QtSharedPointer::NormalDeleter>
                      ::deleter;
        *local_4c = 1;
        local_4c[1] = 1;
        QString::~QString((QString *)&local_3c);
        QList<QSharedPointer<SetupDeviceInfo>>::append
                  ((QList<QSharedPointer<SetupDeviceInfo>> *)(this + 0x28),
                   (QSharedPointer_conflict *)&local_50);
        if (param_1[1] == *(int *)(local_40 + 0xc) && *param_1 == *(int *)(local_40 + 8)) {
          *(int *)(this + 0x24) = local_78;
        }
        local_3c = (RefCount *)0x1;
        uStack_38 = 0x2dd;
        local_34 = "dialog/comdialog.cpp";
        local_30 =
        "void ComDeviceSelect::refreshDeiviceList(const quint64&, QSharedPointer<QHash<long long unsigned int, QString> >)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
        uVar10 = QDebug::operator<<(pQVar5,"[ComDialog]");
        QString::number(CONCAT44((int)((ulonglong)uVar10 >> 0x20),aQStack_58),*param_1);
        uVar10 = QDebug::operator<<((QDebug *)uVar10,aQStack_58);
        QString::number(CONCAT44((int)((ulonglong)uVar10 >> 0x20),aQStack_54),*(int *)(local_40 + 8)
                       );
        pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)uVar10,aQStack_54);
        QDebug::operator<<(pQVar5,(QString *)(local_40 + 0x10));
        QString::~QString(aQStack_54);
        QString::~QString(aQStack_58);
        QDebug::~QDebug(aQStack_5c);
        QList<QString>::append((QList<QString> *)&local_60,(QString *)(local_40 + 0x10));
        local_78 = local_78 + 1;
        QSharedPointer<SetupDeviceInfo>::~QSharedPointer
                  ((QSharedPointer<SetupDeviceInfo> *)&local_50);
      }
      QHash<unsigned_long_long,QString>::~QHash((QHash<unsigned_long_long,QString> *)&local_48);
    }
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x2e3;
    local_34 = "dialog/comdialog.cpp";
    local_30 =
    "void ComDeviceSelect::refreshDeiviceList(const quint64&, QSharedPointer<QHash<long long unsigned int, QString> >)"
    ;
    local_2c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_54,"[QT]");
    piVar6 = (int *)QDebug::operator<<(pQVar5,"[ComDialog]");
    local_50 = (undefined4 *)*piVar6;
    *(int *)((int)local_50 + 0xc) = *(int *)((int)local_50 + 0xc) + 1;
    operator<<((QDebug *)&local_48,(QDebug *)&local_50,(QList<QString> *)&local_60);
    QDebug::operator<<((QDebug *)&local_48,*(int *)(this + 0x24));
    QDebug::~QDebug((QDebug *)&local_48);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug((QDebug *)aQStack_54);
    if (0 < *(int *)(this + 0x24)) {
      piVar6 = (int *)**(undefined4 **)
                        (*(int *)(this + 0x28) +
                         (*(int *)(this + 0x24) + *(int *)(*(int *)(this + 0x28) + 8)) * 4 + 0x10);
      local_3c = (RefCount *)0x1;
      uStack_38 = 0x2e7;
      local_34 = "dialog/comdialog.cpp";
      local_30 =
      "void ComDeviceSelect::refreshDeiviceList(const quint64&, QSharedPointer<QHash<long long unsigned int, QString> >)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_54,"[QT]");
      uVar10 = QDebug::operator<<(pQVar5,"[ComDialog]");
      QString::number(CONCAT44((int)((ulonglong)uVar10 >> 0x20),(QDebug *)&local_50),*piVar6);
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)uVar10,(QString *)&local_50);
      local_48 = (RefCount *)piVar6[2];
      QtPrivate::RefCount::ref(local_48);
      QDebug::operator<<(pQVar5,(QString *)&local_48);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_50);
      QDebug::~QDebug((QDebug *)aQStack_54);
    }
    pSVar7 = *(SetupDevicesModel **)(this + 0x20);
    QList<QString>::QList((QList *)&local_3c);
    SetupDevicesModel::setListData(pSVar7,(QList<QSharedPointer<SetupDeviceInfo>> *)&local_3c);
    QList<QString>::~QList((QList<QString> *)&local_3c);
    SetupDevicesModel::setLightIndex(*(SetupDevicesModel **)(this + 0x20),*(int *)(this + 0x24));
    QList<QString>::~QList((QList<QString> *)&local_60);
  }
  return;
}
