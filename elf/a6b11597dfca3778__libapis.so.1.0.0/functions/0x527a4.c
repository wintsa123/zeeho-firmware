// 功能：WifiControlPrivate：查找 DevicesMap。
// 名称：findDevicesMap
// 地址：0x527a4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::findDevicesMap(std::__cxx11::string const&, QString) */

int __thiscall
WifiControlPrivate::findDevicesMap(WifiControlPrivate *this,string *param_1,QString *param_3)

{
  int iVar1;
  int *piVar2;
  QList<WifiControl::WifiApP2pInfo> *this_00;
  QString *pQVar3;
  int iVar4;
  QDebug *pQVar5;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::findNode
                    (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)
                      (this + 0x58),param_1);
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 300;
    local_24 = "wifictrl/wificontrol_p.cpp";
    local_20 = "int WifiControlPrivate::findDevicesMap(const string&, QString)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[wificontrolP]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"findDevicesMap");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"invalid");
    QDebug::operator<<(pQVar5,*(char **)param_1);
    QDebug::~QDebug(aQStack_30);
  }
  else {
    for (iVar1 = 0;
        piVar2 = (int *)QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::operator[]
                                  ((QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)
                                   (this + 0x58),param_1),
        iVar1 < *(int *)(*piVar2 + 0xc) - *(int *)(*piVar2 + 8); iVar1 = iVar1 + 1) {
      this_00 = (QList<WifiControl::WifiApP2pInfo> *)
                QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::operator[]
                          ((QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)
                           (this + 0x58),param_1);
      pQVar3 = (QString *)QList<WifiControl::WifiApP2pInfo>::operator[](this_00,iVar1);
      iVar4 = operator==(pQVar3,param_3);
      if (iVar4 != 0) {
        return iVar1;
      }
    }
  }
  return -1;
}
