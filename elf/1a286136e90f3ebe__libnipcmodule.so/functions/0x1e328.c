// 功能：get_ipc_cfgwordfun：把 Api_VeData 中配置字字段与固定头打包成 _sTypeInfo_CfgWord 返回，并打印配置字各字段。
// 名称：get_ipc_cfgwordfun
// 地址：0x1e328
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::get_ipc_cfgwordfun() */

void IpcModule::get_ipc_cfgwordfun(void)

{
  byte *in_r0;
  QDebug *pQVar1;
  int in_r1;
  byte *pbVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  in_r0[0] = 0;
  in_r0[1] = 0;
  in_r0[2] = 0;
  in_r0[3] = 0;
  *(undefined4 *)(in_r0 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(in_r0 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(in_r0 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  in_r0[0xc] = 0;
  in_r0[0xd] = 0;
  in_r0[0xe] = 0;
  in_r0[0xf] = 0;
  *(undefined4 *)(in_r0 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar5 = *(int *)(in_r1 + 0x1c);
  if (iVar5 != 0) {
    pbVar2 = in_r0;
    puVar3 = (undefined4 *)(iVar5 + 0x16a);
    do {
      puVar4 = puVar3 + 1;
      *(undefined4 *)pbVar2 = *puVar3;
      pbVar2 = pbVar2 + 4;
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)(iVar5 + 0x17e));
  }
  local_2c = 1;
  uStack_28 = 0x32f;
  local_24 = "ipcmodule.cpp";
  local_20 = "_sTypeInfo_CfgWord IpcModule::get_ipc_cfgwordfun()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  local_38 = QTime::currentTime();
  operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"get_ipc_cfgwordfun");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x32f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"g_cfgword info:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*in_r0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)in_r0[1]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)in_r0[2]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(in_r0[3] >> 7));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(in_r0[3] & 0x7f) >> 5);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(in_r0[3] & 0x1f) >> 3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,in_r0[3] & 7);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  return;
}
