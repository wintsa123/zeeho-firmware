// 功能：WifiControlPrivate：更新 ApP2pInfo。
// 名称：updateApP2pInfo
// 地址：0x5286c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::updateApP2pInfo(std::__cxx11::string const&, QString, QString, bool) */

int __thiscall
WifiControlPrivate::updateApP2pInfo
          (WifiControlPrivate *this,string *param_1,QString *param_3,QString *param_4,
          QString param_5)

{
  int iVar1;
  QList<WifiControl::WifiApP2pInfo> *pQVar2;
  QString *pQVar3;
  int iVar4;
  QDebug *pQVar5;
  WifiControl *pWVar6;
  QDebug aQStack_40 [4];
  RefCount *local_3c;
  undefined4 *puStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  pWVar6 = *(WifiControl **)(this + 0x1c);
  local_3c = *(RefCount **)param_3;
  QtPrivate::RefCount::ref(local_3c);
  iVar1 = findDevicesMap(this,param_1,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  if (iVar1 < 0) {
    local_34 = (char *)CONCAT31(local_34._1_3_,param_5);
    local_3c = (RefCount *)&QArrayData::shared_null;
    puStack_38 = &QArrayData::shared_null;
    QString::operator=((QString *)&local_3c,param_3);
    QString::operator=((QString *)&puStack_38,param_4);
    pQVar2 = (QList<WifiControl::WifiApP2pInfo> *)
             QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::operator[]
                       ((QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)
                        (this + 0x58),param_1);
    QList<WifiControl::WifiApP2pInfo>::append(pQVar2,(WifiApP2pInfo *)&local_3c);
  }
  else {
    pQVar2 = (QList<WifiControl::WifiApP2pInfo> *)
             QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::operator[]
                       ((QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)
                        (this + 0x58),param_1);
    pQVar3 = (QString *)QList<WifiControl::WifiApP2pInfo>::operator[](pQVar2,iVar1);
    iVar4 = *(int *)param_4;
    iVar4 = QString::compare_helper
                      (iVar4 + *(int *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 4),&DAT_0006432d,
                       0xffffffff,1);
    if (iVar4 != 0) {
      QString::operator=(pQVar3 + 4,param_4);
    }
    pQVar3[8] = param_5;
    if (param_5 == (QString)0x0) {
      return iVar1;
    }
    local_3c = (RefCount *)0x1;
    puStack_38 = (undefined4 *)0x13d;
    local_34 = "wifictrl/wificontrol_p.cpp";
    local_30 = "int WifiControlPrivate::updateApP2pInfo(const string&, QString, QString, bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[wificontrolP]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"wifi disconnected");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,pQVar3);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,pQVar3 + 4);
    QDebug::operator<<(pQVar5,(bool)pQVar3[8]);
    QDebug::~QDebug(aQStack_40);
    WifiControl::WifiApP2pInfo::WifiApP2pInfo((WifiApP2pInfo *)&local_3c,(WifiApP2pInfo *)pQVar3);
    WifiControl::apP2pNetlinkEvent(pWVar6,param_1,(QString *)&local_3c);
  }
  WifiControl::WifiApP2pInfo::~WifiApP2pInfo((WifiApP2pInfo *)&local_3c);
  return iVar1;
}
