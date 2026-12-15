// 功能：ATE 颜色演示：按序号 0/1/2 映射颜色值 0xff/0xff00/0xff00ff（其它为 0）并发出开启状态的 m_signal_ateTestColor。
// 名称：ate_reqTestColorDemo
// 地址：0x2d1bc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::ate_reqTestColorDemo(unsigned char) */

void __thiscall DashClustorModule::ate_reqTestColorDemo(DashClustorModule *this,uchar param_1)

{
  QDebug *pQVar1;
  uint uVar2;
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

  uVar2 = (uint)param_1;
  local_34 = 1;
  uStack_30 = 0x413;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::ate_reqTestColorDemo(uint8_t)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"ate_reqTestColorDemo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x413);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ate: color");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar2);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (uVar2 == 0) {
    iVar3 = 0xff;
  }
  else if (uVar2 == 1) {
    iVar3 = 0xff00;
  }
  else if (uVar2 == 2) {
    iVar3 = 0xff00ff;
  }
  else {
    iVar3 = 0;
  }
  m_signal_ateTestColor(this,true,iVar3);
  return;
}
