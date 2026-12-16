// 功能：OTAControl::demo_mqtt_event_handler()：MQTT 事件回调，按事件类型输出日志：0 连接、1 重连、2 断开（区分网络断开与心跳断开）。
// 名称：demo_mqtt_event_handler
// 地址：0x353d8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_mqtt_event_handler(void*, aiot_mqtt_event_t const*, void*) */

void * OTAControl::demo_mqtt_event_handler(void *param_1,aiot_mqtt_event_t *param_2,void *param_3)

{
  QDebug *pQVar1;
  void *pvVar2;
  char *pcVar3;
  QDebug aQStack_28 [4];
  int local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = *(int *)param_2;
  if (local_24 == 1) {
    local_20 = 0x3bd;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 =
    "static void OTAControl::demo_mqtt_event_handler(void*, const aiot_mqtt_event_t*, void*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    QDebug::operator<<(pQVar1,"AIOT_MQTTEVT_RECONNECT\r\n");
  }
  else if (local_24 == 2) {
    if (*(int *)(param_2 + 4) == 0) {
      pcVar3 = "network disconnect";
    }
    else {
      pcVar3 = "heartbeat disconnect";
    }
    local_24 = 1;
    local_20 = 0x3c6;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 =
    "static void OTAControl::demo_mqtt_event_handler(void*, const aiot_mqtt_event_t*, void*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"AIOT_MQTTEVT_DISCONNECT: ");
    QDebug::operator<<(pQVar1,pcVar3);
  }
  else {
    if (local_24 != 0) {
      return param_1;
    }
    local_24 = 1;
    local_20 = 0x3b5;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 =
    "static void OTAControl::demo_mqtt_event_handler(void*, const aiot_mqtt_event_t*, void*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    QDebug::operator<<(pQVar1,"AIOT_MQTTEVT_CONNECT\r\n");
  }
  pvVar2 = (void *)QDebug::~QDebug(aQStack_28);
  return pvVar2;
}
