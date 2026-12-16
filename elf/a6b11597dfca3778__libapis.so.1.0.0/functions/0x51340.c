// 功能：WifiControlPrivate：清除 StationMap。
// 名称：clearStationMap
// 地址：0x51340
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::clearStationMap(std::__cxx11::string const&) */

void __thiscall WifiControlPrivate::clearStationMap(WifiControlPrivate *this,string *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QList *pQVar3;
  WifiControl *pWVar4;
  WifiControlPrivate *local_20;
  string *local_1c;

  pQVar3 = (QList *)&local_20;
  local_20 = this;
  local_1c = param_1;
  iVar1 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                    (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                      (this + 0x54),param_1);
  if (iVar1 != 0) {
    pWVar4 = *(WifiControl **)(this + 0x1c);
    puVar2 = (undefined4 *)
             QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                       ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)(this + 0x54),
                        param_1);
    local_1c = (string *)*puVar2;
    *puVar2 = &QListData::shared_null;
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_1c);
    local_20 = (WifiControlPrivate *)&QListData::shared_null;
    iVar1 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                      (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                        (this + 0x54),param_1);
    if (iVar1 != 0) {
      pQVar3 = (QList *)(iVar1 + 0x24);
    }
    QList<WifiControl::WifiStaInfo>::QList((QList<WifiControl::WifiStaInfo> *)&local_1c,pQVar3);
    WifiControl::staUpateNetworks(pWVar4,param_1,(QList<WifiControl::WifiStaInfo> *)&local_1c);
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_1c);
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_20);
  }
  return;
}
