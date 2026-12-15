// 功能：OTAControl::demo_mqtt_process_thread()：MQTT 处理线程，运行标志（g_ota+0x26）非零时循环调用 aiot_mqtt_process 并打印返回值，每次 QThread::sleep(1)。
// 名称：demo_mqtt_process_thread
// 地址：0x3579c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_mqtt_process_thread(void*) */

undefined4 OTAControl::demo_mqtt_process_thread(void *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  while (*(char *)(g_ota + 0x26) != '\0') {
    if (param_1 != (void *)0x0) {
      iVar2 = aiot_mqtt_process(param_1);
      local_34 = 1;
      uStack_30 = 0x406;
      local_2c = "otactrl/otacontrol.cpp";
      local_28 = "static void* OTAControl::demo_mqtt_process_thread(void*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"aiot_mqtt_process res........");
      QDebug::operator<<(pQVar1,iVar2);
      QDebug::~QDebug(aQStack_38);
    }
    QThread::sleep(1);
  }
  local_34 = 1;
  uStack_30 = 0x401;
  local_2c = "otactrl/otacontrol.cpp";
  local_28 = "static void* OTAControl::demo_mqtt_process_thread(void*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"demo_mqtt_process_thread........break");
  QDebug::~QDebug(aQStack_38);
  return 0;
}
