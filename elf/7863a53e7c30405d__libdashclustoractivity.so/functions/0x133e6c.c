// 功能：StatusDataInfo：更新 RearTemperature。
// 名称：updateRearTemperature
// 地址：0x133e6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::updateRearTemperature(QString, bool) */

void __thiscall
StatusDataInfo::updateRearTemperature(StatusDataInfo *this,QString *param_2,StatusDataInfo param_3)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  RefCount *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_30 = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_30);
  cutUnitStr((QString *)&local_2c,this,&local_30);
  uVar2 = *(undefined4 *)(this + 0xa4);
  *(undefined4 *)(this + 0xa4) = local_2c;
  local_2c = uVar2;
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  local_2c = 1;
  uStack_28 = 0x1b6;
  this[0xa8] = param_3;
  local_24 = "../Menu/ZeehoSet/StatusDataInfo.cpp";
  local_20 = "void StatusDataInfo::updateRearTemperature(QString, bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"StatusDataInfo::updateRearTemperature")
  ;
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,(bool)param_3);
  QDebug::~QDebug((QDebug *)&local_30);
  checkStatusUpdate(this);
  return;
}
