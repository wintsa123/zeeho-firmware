// 功能：get_ipc_setItem4：把 this+0x177 起19字节 setItem4 字段拷入返回结构并打印日志。
// 名称：get_ipc_setItem4
// 地址：0x1eef0
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::get_ipc_setItem4() */

void IpcModule::get_ipc_setItem4(void)

{
  undefined4 *in_r0;
  QDebug *pQVar1;
  int in_r1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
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
  uStack_30 = 0x394;
  local_2c = "ipcmodule.cpp";
  local_28 = "_tStrInfo_SetIt4 IpcModule::get_ipc_setItem4()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"get_ipc_setItem4");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x394);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  puVar3 = (undefined4 *)(in_r1 + 0x177);
  do {
    puVar4 = puVar3;
    puVar2 = in_r0;
    puVar3 = puVar4 + 1;
    *puVar2 = *puVar4;
    in_r0 = puVar2 + 1;
  } while (puVar3 != (undefined4 *)(in_r1 + 0x187));
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)puVar3;
  *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)((int)puVar4 + 6);
  return;
}
