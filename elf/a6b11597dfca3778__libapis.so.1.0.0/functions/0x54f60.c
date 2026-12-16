// 功能：解析 wpa_supplicant 扫描结果文件 /var/run/wpa_supplicant/<ifname>_scan_result，把每个 AP 的 bssid/ssid/频率/信号强度/加密能力组装为 WifiStaInfo 并追加或按更强的信号更新 this+0x54 映射中的列表，最后调用 staUpateNetworks 通知 UI。
// 名称：scanStationNetwork
// 地址：0x54f60
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::scanStationNetwork(std::__cxx11::string const&) */

void __thiscall WifiControlPrivate::scanStationNetwork(WifiControlPrivate *this,string *param_1)

{
  bool bVar1;
  RefCount *pRVar2;
  int iVar3;
  int *piVar4;
  QList<WifiControl::WifiStaInfo> *pQVar5;
  WifiStaInfo *pWVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  bool *pbVar9;
  uint uVar10;
  QString *pQVar11;
  QDebug *pQVar12;
  QList *pQVar13;
  WifiControl *pWVar14;
  QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this_00;
  RefCount *local_cc;
  int local_c8;
  RefCount *local_c4;
  RefCount *local_c0;
  RefCount *pRStack_bc;
  RefCount *local_b8;
  RefCount *local_b4;
  QFile aQStack_b0 [8];
  QTextStream aQStack_a8 [8];
  RefCount *local_a0 [6];
  RefCount *local_88;
  int local_84;
  RefCount *local_80;
  RefCount *local_7c;
  char *local_78;
  RefCount *local_74;
  char local_70;
  RefCount *local_6c;
  char acStack_68 [68];

  pWVar14 = *(WifiControl **)(this + 0x1c);
  snprintf(acStack_68,0x40,"/var/run/wpa_supplicant/%s_scan_result",*(char **)param_1);
  QString::QString((QString *)&local_88,acStack_68);
  QFile::QFile(aQStack_b0,(QString *)&local_88);
  QString::~QString((QString *)&local_88);
  iVar3 = QFile::open(aQStack_b0,0x11);
  if (iVar3 != 0) {
    iVar3 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                      (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                        (this + 0x54),param_1);
    if (iVar3 != 0) {
      this_00 = (QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)(this + 0x54);
      piVar4 = (int *)QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                                (this_00,param_1);
      if (0 < *(int *)(*piVar4 + 0xc) - *(int *)(*piVar4 + 8)) {
        pQVar5 = (QList<WifiControl::WifiStaInfo> *)
                 QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                           (this_00,param_1);
        pWVar6 = (WifiStaInfo *)QList<WifiControl::WifiStaInfo>::operator[](pQVar5,0);
        WifiControl::WifiStaInfo::WifiStaInfo((WifiStaInfo *)&local_88,pWVar6);
        if (local_70 != '\0') {
          pQVar5 = (QList<WifiControl::WifiStaInfo> *)
                   QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                             (this_00,param_1);
          QList<WifiControl::WifiStaInfo>::prepend(pQVar5,(WifiStaInfo *)&local_88);
        }
        WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_88);
      }
    }
    local_cc = (RefCount *)&QArrayData::shared_null;
    QTextStream::QTextStream(aQStack_a8,(QIODevice *)aQStack_b0);
    QTextStream::readLine(CONCAT44(aQStack_a8,(QString *)&local_b4));
    pRVar2 = local_b4;
    local_b4 = local_cc;
    local_cc = pRVar2;
    QString::~QString((QString *)&local_b4);
    while (local_cc != (RefCount *)&QArrayData::shared_null) {
      QString::QString((QString *)&local_88,"bssid");
      iVar3 = QString::startsWith((QString *)&local_cc,(QString *)&local_88,1);
      if (iVar3 == 0) {
        if (*(int *)(local_cc + 4) < 0x11) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      QString::~QString((QString *)&local_88);
      if (bVar1) {
        QString::QString((QString *)&local_88,"\t");
        QString::split((QList<QString> *)&local_c8,(QString *)&local_cc,(QString *)&local_88,1,1);
        QString::~QString((QString *)&local_88);
        if (4 < *(int *)(local_c8 + 0xc) - *(int *)(local_c8 + 8)) {
          puVar7 = (undefined4 *)QList<QString>::operator[]((QList<QString> *)&local_c8,4);
          local_c0 = (RefCount *)*puVar7;
          QtPrivate::RefCount::ref(local_c0);
          uVar8 = QList<QString>::operator[]((QList<QString> *)&local_c8,4);
          QString::QString((QString *)&local_88,",");
          iVar3 = QString::indexOf(uVar8,(QString *)&local_88,0,1);
          QString::~QString((QString *)&local_88);
          if (-1 < iVar3) {
            QList<QString>::operator[]((QList<QString> *)&local_c8,4);
            QString::left((int)&pRStack_bc);
            pRVar2 = local_c0;
            local_c0 = pRStack_bc;
            pRStack_bc = pRVar2;
            QString::~QString((QString *)&pRStack_bc);
          }
          QString::QString((QString *)&local_88,"\\x");
          iVar3 = QString::indexOf(&local_c0,(QString *)&local_88,0,1);
          QString::~QString((QString *)&local_88);
          if (-1 < iVar3) {
            FUN_000510b4(local_a0,&DAT_0006432e);
            QString::toStdString_abi_cxx11_();
            transStrToUtf8String((string *)&local_b8,(string *)this);
            pRVar2 = local_b8;
            local_b8 = local_c0;
            local_c0 = pRVar2;
            QString::~QString((QString *)&local_b8);
            std::__cxx11::string::_M_dispose();
            std::__cxx11::string::_M_dispose();
          }
          pbVar9 = (bool *)QList<QString>::operator[]((QList<QString> *)&local_c8,2);
          uVar10 = QString::toInt(pbVar9,0);
          uVar8 = QList<QString>::operator[]((QList<QString> *)&local_c8,3);
          QString::QString((QString *)local_a0,"\\[|\\]");
          QRegExp::QRegExp((QRegExp *)&local_88,(QString *)local_a0,1,0);
          QString::split((QString *)&local_b4,uVar8,(QString *)&local_88,1);
          QRegExp::~QRegExp((QRegExp *)&local_88);
          QString::~QString((QString *)local_a0);
          local_88 = local_c0;
          QtPrivate::RefCount::ref(local_c0);
          iVar3 = findStationMap(this,param_1,(QString *)&local_88);
          QString::~QString((QString *)&local_88);
          if (iVar3 < 0) {
            local_78 = (char *)&QListData::shared_null;
            local_88 = (RefCount *)&QArrayData::shared_null;
            local_80 = (RefCount *)&QArrayData::shared_null;
            local_7c = (RefCount *)&QArrayData::shared_null;
            local_74 = (RefCount *)&QArrayData::shared_null;
            local_6c = (RefCount *)&QArrayData::shared_null;
            QString::operator=((QString *)&local_88,(QString *)&local_c0);
            pQVar11 = (QString *)QList<QString>::operator[]((QList<QString> *)&local_c8,0);
            QString::operator=((QString *)&local_80,pQVar11);
            pQVar11 = (QString *)QList<QString>::operator[]((QList<QString> *)&local_c8,1);
            QString::operator=((QString *)&local_7c,pQVar11);
            local_84 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
            QList<QString>::operator=((QList<QString> *)&local_78,(QList *)&local_b4);
            local_a0[0] = local_74;
            local_74 = (RefCount *)&QArrayData::shared_null;
            QString::~QString((QString *)local_a0);
            local_70 = '\0';
            pQVar5 = (QList<WifiControl::WifiStaInfo> *)
                     QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                               ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)
                                (this + 0x54),param_1);
            QList<WifiControl::WifiStaInfo>::append(pQVar5,(WifiStaInfo *)&local_88);
            WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_88);
          }
          else {
            pQVar5 = (QList<WifiControl::WifiStaInfo> *)
                     QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                               ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)
                                (this + 0x54),param_1);
            iVar3 = QList<WifiControl::WifiStaInfo>::operator[](pQVar5,iVar3);
            if ((int)uVar10 < 0) {
              uVar10 = -uVar10;
            }
            if (*(int *)(iVar3 + 4) < (int)uVar10) {
              QTextStream::readLine(CONCAT44(aQStack_a8,(QString *)local_a0));
              pRVar2 = local_a0[0];
              local_a0[0] = local_cc;
              local_cc = pRVar2;
              QString::~QString((QString *)local_a0);
              QList<QString>::~QList((QList<QString> *)&local_b4);
              pQVar11 = (QString *)&local_c0;
              goto LAB_000550ec;
            }
            pQVar11 = (QString *)QList<QString>::operator[]((QList<QString> *)&local_c8,0);
            QString::operator=((QString *)(iVar3 + 8),pQVar11);
            pQVar11 = (QString *)QList<QString>::operator[]((QList<QString> *)&local_c8,1);
            QString::operator=((QString *)(iVar3 + 0xc),pQVar11);
            *(uint *)(iVar3 + 4) = uVar10;
            QList<QString>::operator=((QList<QString> *)(iVar3 + 0x10),(QList *)&local_b4);
          }
          QList<QString>::~QList((QList<QString> *)&local_b4);
          QString::~QString((QString *)&local_c0);
          QList<QString>::~QList((QList<QString> *)&local_c8);
          goto LAB_00055344;
        }
        pQVar11 = (QString *)&local_c4;
        QTextStream::readLine(CONCAT44(aQStack_a8,pQVar11));
        pRVar2 = local_c4;
        local_c4 = local_cc;
        local_cc = pRVar2;
LAB_000550ec:
        QString::~QString(pQVar11);
        QList<QString>::~QList((QList<QString> *)&local_c8);
      }
      else {
LAB_00055344:
        QTextStream::readLine(CONCAT44(aQStack_a8,(QString *)&local_88));
        pRVar2 = local_88;
        local_88 = local_cc;
        local_cc = pRVar2;
        QString::~QString((QString *)&local_88);
      }
    }
    QTextStream::~QTextStream(aQStack_a8);
    QString::~QString((QString *)&local_cc);
  }
  QFileDevice::close();
  iVar3 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                    (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                      (this + 0x54),param_1);
  if (iVar3 != 0) {
    local_88 = (RefCount *)0x1;
    local_84 = 0x3da;
    local_80 = (RefCount *)0x6339e;
    local_7c = (RefCount *)0x64337;
    local_78 = "default";
    QMessageLogger::debug();
    pQVar12 = (QDebug *)QDebug::operator<<((QDebug *)local_a0,"[QT]");
    pQVar12 = (QDebug *)QDebug::operator<<(pQVar12,"[wificontrolP]");
    pQVar12 = (QDebug *)QDebug::operator<<(pQVar12,"mMap scan update");
    QDebug::operator<<(pQVar12,*(char **)param_1);
    QDebug::~QDebug((QDebug *)local_a0);
    local_a0[0] = (RefCount *)&QListData::shared_null;
    iVar3 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                      (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                        (this + 0x54),param_1);
    if (iVar3 == 0) {
      pQVar13 = (QList *)local_a0;
    }
    else {
      pQVar13 = (QList *)(iVar3 + 0x24);
    }
    QList<WifiControl::WifiStaInfo>::QList((QList<WifiControl::WifiStaInfo> *)&local_88,pQVar13);
    WifiControl::staUpateNetworks(pWVar14,param_1,(QString *)&local_88);
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_88);
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)local_a0);
  }
  QFile::~QFile(aQStack_b0);
  return;
}
