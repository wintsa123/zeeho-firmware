// 功能：Wi-Fi 扫描结果槽：清空模型，按信号强度映射（MapSignalLevel）排序/去重后构造 WifiStaInfo 与 DeviceListItemData 插入模型，并触发 beginInsertRows/endInsertRows。
// 名称：slot_staScanSuccess
// 地址：0x15b554
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slot_staScanSuccess(std::__cxx11::string const&, QList<WifiControl::WifiStaInfo>) */

void __thiscall
WifiConnect::slot_staScanSuccess
          (WifiConnect *this,undefined4 param_2,QList<WifiControl::WifiStaInfo> *param_3)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  WifiStaInfo *pWVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  RefCount *pRVar8;
  DeviceListModel *this_00;
  RefCount *local_70;
  int local_6c;
  RefCount *local_68;
  int iStack_64;
  undefined4 *local_60;
  undefined4 *puStack_5c;
  undefined4 *local_58;
  undefined4 *puStack_54;
  char local_50;
  undefined4 *local_4c;
  RefCount *local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  iVar1 = QWidget::isVisible((QWidget *)this);
  if ((iVar1 != 0) && (this[0x1b0] == (WifiConnect)0x0)) {
    local_48 = (RefCount *)0x1;
    uStack_44 = 0x23b;
    local_40 = "../Menu/MenuSet/connection/wificonnect.cpp";
    local_3c =
    "void WifiConnect::slot_staScanSuccess(const string&, QList<WifiControl::WifiStaInfo>)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_68,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WifiConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_staScanSuccess");
    iVar1 = QList<WifiControl::WifiStaInfo>::size(param_3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_staScanSuccess");
    QDebug::operator<<(pQVar2,0x23b);
    QDebug::~QDebug((QDebug *)&local_68);
    local_68 = (RefCount *)&QArrayData::shared_null;
    local_60 = &QArrayData::shared_null;
    puStack_5c = &QArrayData::shared_null;
    local_4c = &QArrayData::shared_null;
    local_58 = &QListData::shared_null;
    puStack_54 = &QArrayData::shared_null;
    *(undefined4 *)(this + 0xc0) = 0;
    DeviceListModel::ClearList();
    iVar1 = 0;
    while( true ) {
      iVar3 = QList<WifiControl::WifiStaInfo>::size(param_3);
      if (iVar3 <= iVar1) break;
      pWVar4 = (WifiStaInfo *)QList<WifiControl::WifiStaInfo>::operator[](param_3,iVar1);
      WifiControl::WifiStaInfo::operator=((WifiStaInfo *)&local_68,pWVar4);
      iVar3 = iStack_64;
      local_70 = local_68;
      QtPrivate::RefCount::ref(local_68);
      local_48 = (RefCount *)0x1;
      uStack_44 = 0x246;
      local_40 = "../Menu/MenuSet/connection/wificonnect.cpp";
      local_3c =
      "void WifiConnect::slot_staScanSuccess(const string&, QList<WifiControl::WifiStaInfo>)";
      local_38 = "default";
      QMessageLogger::warning();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_6c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      iVar5 = MapSignalLevel(-iVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar5);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_68);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      QDebug::operator<<(pQVar2,iVar1 + -1);
      QDebug::~QDebug((QDebug *)&local_6c);
      if (local_50 == '\0') {
        iVar3 = operator==((QString *)&local_68,(QString *)(this + 0xe8));
        if ((((iVar3 == 0) || (*(int *)(*(int *)(this + 0xe8) + 4) == 0)) &&
            (iVar3 = operator==((QString *)&local_68,(QString *)(this + 0x110)), iVar3 != 0)) &&
           (*(int *)(*(int *)(this + 0x110) + 4) != 0)) {
          QString::clear();
          QString::clear();
        }
      }
      else {
        iVar3 = operator==((QString *)&local_68,(QString *)(this + 200));
        if (iVar3 == 0) {
          WifiControl::WifiStaInfo::operator=((WifiStaInfo *)(this + 200),(WifiStaInfo *)&local_68);
          *(undefined4 *)(this + 0x38) = 0;
        }
        local_48 = local_68;
        QtPrivate::RefCount::ref(local_68);
        RemoveFailedByName(this,(QString *)&local_48);
        QString::~QString((QString *)&local_48);
        QString::operator=((QString *)(this + 0x110),(QString *)&local_68);
        iVar3 = operator==((QString *)&local_68,(QString *)(this + 0xe8));
        if (iVar3 != 0) {
          QString::clear();
        }
      }
      WifiControl::WifiStaInfo::WifiStaInfo((WifiStaInfo *)&local_48,(WifiStaInfo *)&local_68);
      AddDevice(this,(QString *)&local_48);
      iVar1 = iVar1 + 1;
      WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_48);
      QString::~QString((QString *)&local_70);
    }
    iVar1 = 0;
    local_70 = (RefCount *)&QListData::shared_null;
    while( true ) {
      iVar3 = QList<WifiControl::WifiStaInfo>::size(param_3);
      this_00 = *(DeviceListModel **)(this + 0xa0);
      if (iVar3 <= iVar1) break;
      local_48 = (RefCount *)DeviceListModel::GetInfo(this_00,iVar1);
      iVar3 = 0;
      iVar5 = *(int *)(*(int *)(local_48 + 0x28) + 0xc);
      while ((iVar3 < *(int *)((int)local_70 + 0xc) - *(int *)((int)local_70 + 8) &&
             (piVar6 = (int *)QList<DeviceListItemData*>::operator[]((int)&local_70),
             iVar5 < *(int *)(*(int *)(*piVar6 + 0x28) + 0xc)))) {
        iVar3 = iVar3 + 1;
      }
      QList<DeviceListItemData*>::insert
                ((QList<DeviceListItemData*> *)&local_70,iVar3,(DeviceListItemData **)&local_48);
      iVar1 = iVar1 + 1;
    }
    QList<DeviceListItemData*>::QList((QList *)&local_6c);
    QAbstractItemModel::beginResetModel();
    if (*(int *)(this_00 + 8) != local_6c) {
      QList<DeviceListItemData*>::QList((QList *)&local_48);
      pRVar8 = *(RefCount **)(this_00 + 8);
      *(RefCount **)(this_00 + 8) = local_48;
      local_48 = pRVar8;
      QList<DeviceListItemData*>::~QList((QList<DeviceListItemData*> *)&local_48);
    }
    QAbstractItemModel::endResetModel();
    QList<DeviceListItemData*>::~QList((QList<DeviceListItemData*> *)&local_6c);
    uVar7 = QList<WifiControl::WifiStaInfo>::size(param_3);
    *(undefined4 *)(this + 0xc0) = uVar7;
    UpdateDeviceList(this);
    QTimer::start((int)(this + 0x168));
    QList<DeviceListItemData*>::~QList((QList<DeviceListItemData*> *)&local_70);
    WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_68);
  }
  return;
}
