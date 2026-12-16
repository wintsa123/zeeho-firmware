// 功能：logctrl：读取 RemoteServerHost。
// 名称：getRemoteServerHost
// 地址：0x31c90
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::getRemoteServerHost(demo_info_t*) */

undefined4 logctrl::getRemoteServerHost(demo_info_t *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug *pQVar3;
  int iVar4;
  QDebug aQStack_1e8 [4];
  undefined4 local_1e4;
  undefined4 local_1e0;
  char *local_1dc;
  char *local_1d8;
  char *local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  char *local_1c8;
  char *pcStack_1c4;
  char *local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  char local_1a8 [128];
  undefined4 local_128;
  undefined1 auStack_124 [124];
  char local_a8 [4];
  undefined4 local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;

  local_1a8[0] = '\0';
  local_1a8[1] = '\0';
  local_1a8[2] = '\0';
  local_1a8[3] = '\0';
  memset(local_1a8 + 4,0,0x7c);
  property_get("persist.sys.productKey",local_1a8,&DAT_000417df);
  iVar1 = strcmp(local_1a8,"no");
  local_a8[0] = '\x01';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  if (iVar1 == 0) {
    local_a4 = 0x4d;
    local_a0 = "logctrl/logctrl.cpp";
    local_9c = "int logctrl::getRemoteServerHost(demo_info_t*)";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_128,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
    QDebug::operator<<(pQVar2,"get product key failed");
    pQVar2 = (QDebug *)&local_128;
  }
  else {
    local_a4 = 0x4b;
    local_a0 = "logctrl/logctrl.cpp";
    local_9c = "int logctrl::getRemoteServerHost(demo_info_t*)";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_128,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get product key:");
    QDebug::operator<<(pQVar2,local_1a8);
    QDebug::~QDebug((QDebug *)&local_128);
    local_128 = 0;
    memset(auStack_124,0,0x7c);
    property_get("persist.sys.ihuid",(QDebug *)&local_128,&DAT_000417df);
    iVar1 = strcmp((char *)&local_128,"no");
    if (iVar1 == 0) {
      local_a8[0] = '\x01';
      local_a8[1] = '\0';
      local_a8[2] = '\0';
      local_a8[3] = '\0';
      local_a4 = 0x56;
      local_a0 = "logctrl/logctrl.cpp";
      local_9c = "int logctrl::getRemoteServerHost(demo_info_t*)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_1d0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get device name failed,use default uuid");
      QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)&local_1d0;
    }
    else {
      local_a8[0] = '\x01';
      local_a8[1] = '\0';
      local_a8[2] = '\0';
      local_a8[3] = '\0';
      local_a4 = 0x54;
      local_a0 = "logctrl/logctrl.cpp";
      local_9c = "int logctrl::getRemoteServerHost(demo_info_t*)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_1d0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get device name:");
      QDebug::operator<<(pQVar2,(char *)&local_128);
      QDebug::~QDebug((QDebug *)&local_1d0);
      local_a8[0] = '\0';
      local_a8[1] = '\0';
      local_a8[2] = '\0';
      local_a8[3] = '\0';
      memset(&local_a4,0,0x7c);
      property_get("persist.sys.deviceSecret",local_a8,&DAT_000417df);
      pQVar2 = (QDebug *)&local_1e4;
      iVar1 = strcmp(local_a8,"no");
      if (iVar1 != 0) {
        local_1d0 = 1;
        local_1cc = 0x5d;
        local_1c8 = "logctrl/logctrl.cpp";
        pcStack_1c4 = "int logctrl::getRemoteServerHost(demo_info_t*)";
        local_1c0 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar2,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[logctrl]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"get device secret:");
        QDebug::operator<<(pQVar3,local_a8);
        QDebug::~QDebug(pQVar2);
        aiot_sysdep_set_portfile(&g_aiot_sysdep_portfile);
        aiot_state_set_logcb(demo_state_logcb);
        uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_1c0 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_1b8 = 0;
        local_1b0 = 0;
        local_1d0 = 1;
        local_1cc = 0x4000;
        local_1c8 = (char *)0x1;
        pcStack_1c4 = ali_ca_cert;
        uStack_1ac = uStack_1b4;
        local_1c0 = (char *)strlen(ali_ca_cert);
        iVar1 = OTAControl::send_bootstrap_request
                          (*(char **)(param_1 + 0x28),local_1a8,
                           (aiot_sysdep_network_cred_t *)&local_128,(demo_info_t *)&local_1d0);
        if (iVar1 != 0) {
          local_1e0 = 0x80;
          local_1e4 = 1;
          local_1dc = "logctrl/logctrl.cpp";
          local_1d8 = "int logctrl::getRemoteServerHost(demo_info_t*)";
          local_1d4 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_1e8,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x80);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"send_bootstrap_request failure");
          QDebug::operator<<(pQVar2,iVar1);
          QDebug::~QDebug(aQStack_1e8);
          iVar1 = WifiControl::getInstance();
          if (iVar1 != 0) {
            iVar1 = WifiControl::getCurrentWifiState();
            pQVar2 = aQStack_1e8;
            if (iVar1 == 7) {
              iVar1 = 0;
              do {
                local_1e4 = 1;
                local_1e0 = 0x8a;
                local_1d4 = "default";
                local_1dc = "logctrl/logctrl.cpp";
                local_1d8 = "int logctrl::getRemoteServerHost(demo_info_t*)";
                QMessageLogger::debug();
                pQVar3 = (QDebug *)QDebug::operator<<(aQStack_1e8,"[QT]");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[logctrl]");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x8a);
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"wifi is in connected,retrying,count");
                QDebug::operator<<(pQVar3,iVar1);
                QDebug::~QDebug(aQStack_1e8);
                iVar4 = OTAControl::send_bootstrap_request
                                  (*(char **)(param_1 + 0x28),local_1a8,
                                   (aiot_sysdep_network_cred_t *)&local_128,
                                   (demo_info_t *)&local_1d0);
                if (iVar4 == 0) {
                  local_1e4 = 1;
                  local_1e0 = 0x8d;
                  local_1dc = "logctrl/logctrl.cpp";
                  local_1d8 = "int logctrl::getRemoteServerHost(demo_info_t*)";
                  local_1d4 = "default";
                  QMessageLogger::debug();
                  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_1e8,"[QT]");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x8d);
                  pQVar2 = (QDebug *)
                           QDebug::operator<<(pQVar2,"send_bootstrap_request success,count");
                  QDebug::operator<<(pQVar2,iVar1);
                  QDebug::~QDebug(aQStack_1e8);
                  goto LAB_00031f54;
                }
                iVar1 = iVar1 + 1;
                QThread::sleep(0x1e);
              } while (iVar1 != 10);
              local_1e4 = 1;
              local_1e0 = 0x94;
              local_1dc = "logctrl/logctrl.cpp";
              local_1d8 = "int logctrl::getRemoteServerHost(demo_info_t*)";
              local_1d4 = "default";
              QMessageLogger::debug();
              pQVar3 = (QDebug *)QDebug::operator<<(aQStack_1e8,"[QT]");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[logctrl]");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x94);
              pQVar3 = (QDebug *)
                       QDebug::operator<<(pQVar3,"send_bootstrap_request retry count timeout,count")
              ;
              QDebug::operator<<(pQVar3,10);
            }
            else {
              local_1e4 = 1;
              local_1e0 = 0x86;
              local_1dc = "logctrl/logctrl.cpp";
              local_1d8 = "int logctrl::getRemoteServerHost(demo_info_t*)";
              local_1d4 = "default";
              QMessageLogger::debug();
              pQVar3 = (QDebug *)QDebug::operator<<(aQStack_1e8,"[QT]");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[logctrl]");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x86);
              pQVar3 = (QDebug *)
                       QDebug::operator<<(pQVar3,"wifi not in connect ,exit ,wifi current state");
              QDebug::operator<<(pQVar3,iVar1);
            }
            goto LAB_00031e9a;
          }
        }
LAB_00031f54:
        local_1e4 = 1;
        local_1e0 = 0x99;
        local_1dc = "logctrl/logctrl.cpp";
        local_1d8 = "int logctrl::getRemoteServerHost(demo_info_t*)";
        local_1d4 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_1e8,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
        QDebug::operator<<(pQVar2,
                           "=======================getRemoteServerHost success==============================="
                          );
        QDebug::~QDebug(aQStack_1e8);
        return 0;
      }
      local_1d0 = 1;
      local_1cc = 0x5f;
      local_1c8 = "logctrl/logctrl.cpp";
      pcStack_1c4 = "int logctrl::getRemoteServerHost(demo_info_t*)";
      local_1c0 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar2,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[logctrl]");
      QDebug::operator<<(pQVar3,"get device secret failed");
    }
  }
LAB_00031e9a:
  QDebug::~QDebug(pQVar2);
  return 0xffffffff;
}
