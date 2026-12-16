// 功能：InstanceElecConsume::CaculateElectConsume：把瞬时电耗原始值按 1/10 换算后减去 30000 偏移，结果钳位到 [-90,30] 并打印调试日志返回。
// 名称：CaculateElectConsume
// 地址：0x182824
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::CaculateElectConsume(int) */

int InstanceElecConsume::CaculateElectConsume(int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x46;
  iVar2 = param_1 / 10 + -30000;
  local_24 =
  "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/Menu/ZeehoSet/PkwhDataInfo.h"
  ;
  local_20 = "static int InstanceElecConsume::CaculateElectConsume(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"InstanceElecConsume");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CaculateElectConsume");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x46);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,iVar2);
  QDebug::~QDebug(aQStack_30);
  if (0x1d < iVar2) {
    iVar2 = 0x1e;
  }
  if (iVar2 < -0x5a) {
    iVar2 = -0x5a;
  }
  local_2c = 1;
  uStack_28 = 0x4d;
  local_24 =
  "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/Menu/ZeehoSet/PkwhDataInfo.h"
  ;
  local_20 = "static int InstanceElecConsume::CaculateElectConsume(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"InstanceElecConsume");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CaculateElectConsume");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4d);
  QDebug::operator<<(pQVar1,iVar2);
  QDebug::~QDebug(aQStack_30);
  return iVar2;
}
