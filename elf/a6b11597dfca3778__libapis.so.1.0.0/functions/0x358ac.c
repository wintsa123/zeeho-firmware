// 功能：OTAControl：发送 bootstrap_request。
// 名称：send_bootstrap_request
// 地址：0x358ac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*) */

undefined4 __thiscall
OTAControl::send_bootstrap_request
          (OTAControl *this,char *param_1,char *param_2,aiot_sysdep_network_cred_t *param_3,
          demo_info_t *param_4)

{
  QDebug *pQVar1;
  int iVar2;
  QString *this_00;
  char *__s;
  int local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_40 = 0;
  local_40 = aiot_bootstrap_init(this);
  if (local_40 == 0) {
    local_34 = 1;
    local_30 = 0x489;
    local_2c = "otactrl/otacontrol.cpp";
    local_28 =
    "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x489);
    QDebug::operator<<(pQVar1,"aiot_bootstrap_init failed\n");
    QDebug::~QDebug(aQStack_38);
    return 0xffffffff;
  }
  iVar2 = aiot_bootstrap_setopt(local_40,4,param_1);
  if (iVar2 < 0) {
    local_34 = 1;
    local_30 = 0x494;
    local_2c = "otactrl/otacontrol.cpp";
    local_28 =
    "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x494);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "aiot_bootstrap_setopt AIOT_BOOTSTRAPOPT_PRODUCT_KEY failed, res: ")
    ;
    QString::number((int)aQStack_38,iVar2);
    QDebug::operator<<(pQVar1,(QString *)aQStack_38);
LAB_00035aec:
    QString::~QString((QString *)aQStack_38);
    this_00 = (QString *)aQStack_3c;
  }
  else {
    iVar2 = aiot_bootstrap_setopt(local_40,5,param_2);
    if (iVar2 < 0) {
      local_34 = 1;
      local_30 = 0x49b;
      local_2c = "otactrl/otacontrol.cpp";
      local_28 =
      "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x49b);
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,
                                  "aiot_bootstrap_setopt AIOT_BOOTSTRAPOPT_DEVICE_NAME failed, res: "
                                 );
      QString::number((int)aQStack_38,iVar2);
      QDebug::operator<<(pQVar1,(QString *)aQStack_38);
      goto LAB_00035aec;
    }
    iVar2 = aiot_bootstrap_setopt(local_40,1,param_3);
    if (iVar2 < 0) {
      local_34 = 1;
      local_30 = 0x4a2;
      local_2c = "otactrl/otacontrol.cpp";
      local_28 =
      "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4a2);
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,
                                  "aiot_bootstrap_setopt AIOT_BOOTSTRAPOPT_NETWORK_CRED failed, res: "
                                 );
      QString::number((int)aQStack_38,iVar2);
      QDebug::operator<<(pQVar1,(QString *)aQStack_38);
      goto LAB_00035aec;
    }
    iVar2 = aiot_bootstrap_setopt(local_40,9,demo_bootstrap_recv_handler);
    if (iVar2 < 0) {
      printf("aiot_bootstrap_setopt AIOT_BOOTSTRAPOPT_RECV_HANDLER failed, res: -0x%04X\n",-iVar2);
      goto LAB_00035b18;
    }
    iVar2 = aiot_bootstrap_setopt(local_40,10,demo_bootstrap_event_handler);
    if (iVar2 < 0) {
      local_34 = 1;
      local_30 = 0x4b0;
      local_2c = "otactrl/otacontrol.cpp";
      local_28 =
      "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4b0);
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,
                                  "aiot_bootstrap_setopt AIOT_BOOTSTRAPOPT_RECV_HANDLER failed, res: "
                                 );
      QString::number((int)aQStack_38,iVar2);
      QDebug::operator<<(pQVar1,(QString *)aQStack_38);
LAB_00035d10:
      this_00 = (QString *)aQStack_3c;
      QString::~QString((QString *)aQStack_38);
    }
    else {
      iVar2 = aiot_bootstrap_setopt(local_40,0xb,param_4);
      if (iVar2 < 0) {
        local_34 = 1;
        local_30 = 0x4b7;
        local_2c = "otactrl/otacontrol.cpp";
        local_28 =
        "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
        ;
        local_24 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4b7);
        pQVar1 = (QDebug *)
                 QDebug::operator<<(pQVar1,
                                    "aiot_bootstrap_setopt AIOT_BOOTSTRAPOPT_USERDATA failed, res: "
                                   );
        QString::number((int)aQStack_38,iVar2);
        QDebug::operator<<(pQVar1,(QString *)aQStack_38);
        goto LAB_00035d10;
      }
      iVar2 = aiot_bootstrap_send_request(local_40);
      if (iVar2 < 0) {
        local_34 = 1;
        local_30 = 0x4bf;
        local_2c = "otactrl/otacontrol.cpp";
        local_28 =
        "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
        ;
        local_24 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4bf);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"aiot_bootstrap_send_request failed, res: ");
        QString::number((int)aQStack_38,iVar2);
        QDebug::operator<<(pQVar1,(QString *)aQStack_38);
        goto LAB_00035d10;
      }
      iVar2 = aiot_bootstrap_recv(local_40);
      local_34 = 1;
      if (iVar2 < 0) {
        local_30 = 0x4c7;
        local_2c = "otactrl/otacontrol.cpp";
        local_28 =
        "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
        ;
        local_24 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4c7);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"aiot_bootstrap_recv failed, res: ");
        QString::number((int)aQStack_38,iVar2);
        QDebug::operator<<(pQVar1,(QString *)aQStack_38);
        goto LAB_00035d10;
      }
      local_30 = 0x4cc;
      local_2c = "otactrl/otacontrol.cpp";
      local_28 =
      "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"status code: ");
      QDebug::operator<<(pQVar1,*(uint *)param_4);
      QDebug::~QDebug(aQStack_38);
      local_34 = 1;
      if (*(int *)(param_4 + 4) != 0) {
        local_30 = 0x4d0;
        local_2c = "otactrl/otacontrol.cpp";
        local_28 =
        "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
        ;
        local_24 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"host: ");
        __s = *(char **)(param_4 + 4);
        if (__s != (char *)0x0) {
          strlen(__s);
        }
        QString::fromUtf8_helper((char *)aQStack_38,(int)__s);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_38);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"port: ");
        QDebug::operator<<(pQVar1,*(ushort *)(param_4 + 8));
        QString::~QString((QString *)aQStack_38);
        QDebug::~QDebug(aQStack_3c);
        return 0;
      }
      local_30 = 0x4d2;
      local_2c = "otactrl/otacontrol.cpp";
      local_28 =
      "int OTAControl::send_bootstrap_request(char*, char*, aiot_sysdep_network_cred_t*, demo_info_t*)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4d2);
      QDebug::operator<<(pQVar1,"host is null");
      this_00 = (QString *)aQStack_38;
    }
  }
  QDebug::~QDebug((QDebug *)this_00);
LAB_00035b18:
  aiot_bootstrap_deinit(&local_40);
  return 0xffffffff;
}
