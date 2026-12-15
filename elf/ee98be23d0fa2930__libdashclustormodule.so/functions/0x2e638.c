// 功能：返回蓝牙电话状态结构 _sTypeInfo_BtPhone：把 this+0x10 起 0x420 字节拷入返回缓冲并打印关键字段。
// 名称：get_dashclutorModule_btphoneInfo
// 地址：0x2e638
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::get_dashclutorModule_btphoneInfo() */

void DashClustorModule::get_dashclutorModule_btphoneInfo(void)

{
  void *in_r0;
  QDebug *pQVar1;
  int in_r1;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x56e;
  local_34 = "dashclustormodule.cpp";
  local_30 = "_sTypeInfo_BtPhone DashClustorModule::get_dashclutorModule_btphoneInfo()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_dashclutorModule_btphoneInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x56e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone info:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x10));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x11));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x12));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  local_3c = 1;
  uStack_38 = 0x56f;
  local_34 = "dashclustormodule.cpp";
  local_30 = "_sTypeInfo_BtPhone DashClustorModule::get_dashclutorModule_btphoneInfo()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_dashclutorModule_btphoneInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x56f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone info:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x13));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(in_r1 + 0x14));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(in_r1 + 0x18));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  local_3c = 1;
  uStack_38 = 0x570;
  local_34 = "dashclustormodule.cpp";
  local_30 = "_sTypeInfo_BtPhone DashClustorModule::get_dashclutorModule_btphoneInfo()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_dashclutorModule_btphoneInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x570);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone info:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(in_r1 + 0x24));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(in_r1 + 0x14));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(in_r1 + 0x18));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  memcpy(in_r0,(void *)(in_r1 + 0x10),0x420);
  return;
}
