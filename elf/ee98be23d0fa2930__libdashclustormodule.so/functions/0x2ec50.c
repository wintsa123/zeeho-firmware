// 功能：返回后轮胎压结构 _sTypeInfo_BleTireSen，拷贝 this+0x49c 起四个 int 并打印。
// 名称：get_dashclutorModule_bletpmsRrInfo
// 地址：0x2ec50
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::get_dashclutorModule_bletpmsRrInfo() */

void DashClustorModule::get_dashclutorModule_bletpmsRrInfo(void)

{
  undefined4 *in_r0;
  QDebug *pQVar1;
  int in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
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
  uStack_30 = 0x597;
  local_2c = "dashclustormodule.cpp";
  local_28 = "_sTypeInfo_BleTireSen DashClustorModule::get_dashclutorModule_bletpmsRrInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"get_dashclutorModule_bletpmsRrInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x597);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BLE RRtpms info:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(in_r1 + 0x49c));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(in_r1 + 0x4a0));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(in_r1 + 0x4a4));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(in_r1 + 0x4a8));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  uVar2 = *(undefined4 *)(in_r1 + 0x4a0);
  uVar3 = *(undefined4 *)(in_r1 + 0x4a4);
  uVar4 = *(undefined4 *)(in_r1 + 0x4a8);
  *in_r0 = *(undefined4 *)(in_r1 + 0x49c);
  in_r0[1] = uVar2;
  in_r0[2] = uVar3;
  in_r0[3] = uVar4;
  return;
}
