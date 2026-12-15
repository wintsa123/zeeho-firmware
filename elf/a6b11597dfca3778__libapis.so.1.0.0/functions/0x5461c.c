// 功能：从 wpa_supplicant_<ifname>.conf 重新加载已保存的 STA 网络：清空密码表后解析每个 network={} 块的 ssid/psk/key_mgmt/frequency，构造 WifiStaInfo 并插入/更新 this+0x54 映射中对应 ifname 的列表头部，最后把列表交给 staUpateNetworks 通知更新。
// 名称：upatedStationNetwork
// 地址：0x5461c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WifiControlPrivate::upatedStationNetwork(std::__cxx11::string const&) */

void __thiscall WifiControlPrivate::upatedStationNetwork(WifiControlPrivate *this,string *param_1)

{
  undefined4 uVar1;
  FILE *__stream;
  QDebug *pQVar2;
  __ssize_t _Var3;
  char *pcVar4;
  char *pcVar5;
  string *this_00;
  int iVar6;
  QList<WifiControl::WifiStaInfo> *pQVar7;
  WifiStaInfo *pWVar8;
  QList *pQVar9;
  WifiControl *pWVar10;
  bool bVar11;
  QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this_01;
  char *local_1d4;
  size_t local_1d0;
  char *local_1cc;
  undefined4 local_1c8;
  AutoPrint aAStack_1c4 [8];
  char *local_1bc;
  undefined4 local_1b8;
  char *local_1b4;
  char *local_1b0;
  char *local_1ac;
  undefined1 *local_1a8;
  undefined4 local_1a4;
  undefined1 local_1a0 [16];
  undefined1 *local_190;
  undefined4 local_18c;
  undefined1 local_188 [16];
  undefined1 *local_178;
  undefined4 local_174;
  undefined1 local_170 [16];
  char *local_160;
  undefined4 local_15c;
  char local_158 [16];
  undefined4 local_148;
  undefined4 uStack_144;
  char *local_140;
  char *local_13c;
  char *local_138;
  char *pcStack_134;
  undefined4 local_130;
  char *pcStack_12c;
  char local_128 [260];

  pWVar10 = *(WifiControl **)(this + 0x1c);
  AutoPrint::AutoPrint(aAStack_1c4,"[wificontrolP]","upatedStationNetwork");
  clearPasswordStationMap(this,param_1);
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  snprintf(local_128,0x100,"/media/flash/nvm/wpa_supplicant_%s.conf",*(char **)param_1);
  __stream = fopen64(local_128,"r");
  if (__stream != (FILE *)0x0) {
    local_1d4 = malloc(0x400);
    if (local_1d4 == (char *)0x0) {
      local_148 = 1;
      uStack_144 = 0x3f7;
      local_140 = "wifictrl/wificontrol_p.cpp";
      local_13c = "void WifiControlPrivate::upatedStationNetwork(const string&)";
      local_138 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_160,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3f7);
      QDebug::operator<<(pQVar2,"malloc fail\n");
      QDebug::~QDebug((QDebug *)&local_160);
      fclose(__stream);
      goto LAB_00054aa6;
    }
    bVar11 = false;
    local_1a8 = local_1a0;
    local_188[0] = 0;
    local_170[0] = 0;
    local_160 = local_158;
    local_15c = 0;
    local_1a4 = 0;
    local_1a0[0] = 0;
    local_190 = local_188;
    local_18c = 0;
    local_178 = local_170;
    local_174 = 0;
    local_158[0] = '\0';
    while( true ) {
      _Var3 = getline(&local_1d4,&local_1d0,__stream);
      pcVar4 = local_1d4;
      if ((_Var3 == -1) || (local_1d0 == 0)) break;
      if (bVar11) {
        pcVar5 = strstr(local_1d4,"ssid=");
        if (pcVar5 == (char *)0x0) {
          pcVar5 = strstr(pcVar4,"psk=");
          if (pcVar5 != (char *)0x0) {
            pcVar4 = strrchr(pcVar5 + 5,0x22);
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
            }
            this_00 = (string *)&local_178;
            goto LAB_000547d2;
          }
          pcVar5 = strstr(pcVar4,"key_mgmt=");
          if (pcVar5 != (char *)0x0) {
            this_00 = (string *)&local_190;
            goto LAB_000547d2;
          }
          pcVar5 = strstr(pcVar4,"frequency=");
          if (pcVar5 == (char *)0x0) {
            pcVar4 = strchr(pcVar4,0x7d);
            if (pcVar4 != (char *)0x0) {
              QString::fromStdString((QString *)&local_148,(string *)&local_160);
              iVar6 = findStationMap(this,param_1,(QString *)&local_148);
              QString::~QString((QString *)&local_148);
              if (iVar6 < 0) {
                uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                local_140 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                local_13c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_148 = 0;
                local_138 = (char *)0x0;
                local_130 = 0;
                pcStack_134 = (char *)uStack_144;
                pcStack_12c = (char *)uStack_144;
                QString::QString((QString *)&local_148,(char *)0x0);
                local_140 = (char *)&QArrayData::shared_null;
                local_138 = (char *)&QListData::shared_null;
                local_13c = local_140;
                pcStack_134 = local_140;
                pcStack_12c = local_140;
                QString::fromStdString((QString *)&local_1c8,(string *)&local_160);
                uVar1 = local_1c8;
                local_1c8 = local_148;
                local_148 = uVar1;
                QString::~QString((QString *)&local_1c8);
                QString::fromStdString((QString *)&local_1bc,(string *)&local_178);
                pcVar4 = local_1bc;
                local_1bc = pcStack_134;
                pcStack_134 = pcVar4;
                QString::~QString((QString *)&local_1bc);
                uStack_144 = 0xff;
                pQVar7 = (QList<WifiControl::WifiStaInfo> *)
                         QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                                   ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)
                                    (this + 0x54),param_1);
                QList<WifiControl::WifiStaInfo>::prepend(pQVar7,(WifiStaInfo *)&local_148);
              }
              else {
                this_01 = (QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)
                          (this + 0x54);
                pQVar7 = (QList<WifiControl::WifiStaInfo> *)
                         QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                                   (this_01,param_1);
                pWVar8 = (WifiStaInfo *)QList<WifiControl::WifiStaInfo>::operator[](pQVar7,iVar6);
                WifiControl::WifiStaInfo::WifiStaInfo((WifiStaInfo *)&local_148,pWVar8);
                QString::fromStdString((QString *)&local_1cc,(string *)&local_178);
                pcVar4 = pcStack_134;
                pcStack_134 = local_1cc;
                local_1cc = pcVar4;
                QString::~QString((QString *)&local_1cc);
                pQVar7 = (QList<WifiControl::WifiStaInfo> *)
                         QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                                   (this_01,param_1);
                QList<WifiControl::WifiStaInfo>::removeAt(pQVar7,iVar6);
                pQVar7 = (QList<WifiControl::WifiStaInfo> *)
                         QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
                                   (this_01,param_1);
                QList<WifiControl::WifiStaInfo>::prepend(pQVar7,(WifiStaInfo *)&local_148);
                local_1bc = (char *)0x1;
                local_1b8 = 0x438;
                local_1b4 = "wifictrl/wificontrol_p.cpp";
                local_1b0 = "void WifiControlPrivate::upatedStationNetwork(const string&)";
                local_1ac = "default";
                QMessageLogger::debug();
                pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_1c8,"[QT]");
                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mMap saved:");
                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_1);
                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&pcStack_134);
                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," ");
                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_160);
                QDebug::operator<<(pQVar2,local_130._0_1_);
                QDebug::~QDebug((QDebug *)&local_1c8);
              }
              WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_148);
            }
          }
          else {
            std::__cxx11::string::assign((char *)&local_1a8);
            pcVar4 = strchr(pcVar5 + 10,10);
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
            }
          }
        }
        else {
          this_00 = (string *)&local_160;
          pcVar4 = strrchr(pcVar5 + 6,0x22);
          if (pcVar4 == (char *)0x0) {
            pcVar4 = strchr(pcVar5 + 5,10);
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
            }
            std::__cxx11::string::assign((char *)this_00);
            hexToUtf8String((string *)&local_148);
            std::__cxx11::string::operator=(this_00,(string *)&local_148);
            std::__cxx11::string::_M_dispose();
          }
          else {
            *pcVar4 = '\0';
LAB_000547d2:
            std::__cxx11::string::assign((char *)this_00);
          }
        }
      }
      else {
        pcVar4 = strstr(local_1d4,"network={");
        if (pcVar4 != (char *)0x0) {
          local_1a4 = 0;
          *local_1a8 = 0;
          *local_190 = 0;
          *local_178 = 0;
          *local_160 = '\0';
          bVar11 = true;
          local_18c = 0;
          local_174 = 0;
          local_15c = 0;
        }
      }
    }
    free(local_1d4);
    fclose(__stream);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  iVar6 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                    (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                      (this + 0x54),param_1);
  if (iVar6 != 0) {
    local_148 = 1;
    uStack_144 = 0x44a;
    local_140 = "wifictrl/wificontrol_p.cpp";
    local_13c = "void WifiControlPrivate::upatedStationNetwork(const string&)";
    local_138 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_160,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mMap saved update:");
    QDebug::operator<<(pQVar2,*(char **)param_1);
    QDebug::~QDebug((QDebug *)&local_160);
    local_160 = (char *)&QListData::shared_null;
    iVar6 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                      (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                        (this + 0x54),param_1);
    if (iVar6 == 0) {
      pQVar9 = (QList *)&local_160;
    }
    else {
      pQVar9 = (QList *)(iVar6 + 0x24);
    }
    QList<WifiControl::WifiStaInfo>::QList((QList<WifiControl::WifiStaInfo> *)&local_148,pQVar9);
    WifiControl::staUpateNetworks(pWVar10,param_1,(QList<WifiControl::WifiStaInfo> *)&local_148);
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_148);
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_160);
  }
LAB_00054aa6:
  AutoPrint::~AutoPrint(aAStack_1c4);
  return;
}
