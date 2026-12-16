// 功能：从电话接口读系统音量。原值小于 4 时直接返回，4 至 18 减 2，超过 18 或接口为空返回 -1。
// 名称：dashclutorModule_getCurrentVolume
// 地址：0x2b284
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_getCurrentVolume() */

int __thiscall DashClustorModule::dashclutorModule_getCurrentVolume(DashClustorModule *this)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (*(Api_BtPhone **)(this + 0x4cc) == (Api_BtPhone *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Api_BtPhone::getCurrentVolume(*(Api_BtPhone **)(this + 0x4cc));
    if (iVar1 < 4) {
      iVar3 = iVar1;
      goto LAB_0002b2a6;
    }
    // 系统值 4、5 映射到 2、3，与直接返回的小音量有重合。
    if (iVar1 < 0x13) {
      iVar3 = iVar1 + -2;
      goto LAB_0002b2a6;
    }
  }
  iVar3 = -1;
LAB_0002b2a6:
  local_34 = 1;
  uStack_30 = 0x256;
  local_2c = "dashclustormodule.cpp";
  local_28 = "int DashClustorModule::dashclutorModule_getCurrentVolume()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar2);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"dashclutorModule_getCurrentVolume");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x256);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"result/volume:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  return iVar3;
}
