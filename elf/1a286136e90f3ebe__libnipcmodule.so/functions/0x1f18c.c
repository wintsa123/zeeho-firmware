// 功能：get_ipc_setItem6：把 this+0x18a 起10字节 setItem6 字段拷入返回结构并打印日志。
// 名称：get_ipc_setItem6
// 地址：0x1f18c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::get_ipc_setItem6() */

void IpcModule::get_ipc_setItem6(void)

{
  undefined4 *in_r0;
  QDebug *pQVar1;
  int in_r1;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x39a;
  local_2c = "ipcmodule.cpp";
  local_28 = "_tStrInfo_SetIt6 IpcModule::get_ipc_setItem6()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"get_ipc_setItem6");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x39a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  *in_r0 = *(undefined4 *)(in_r1 + 0x18a);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x18e);
  *(undefined2 *)(in_r0 + 2) = *(undefined2 *)(in_r1 + 0x192);
  return;
}
