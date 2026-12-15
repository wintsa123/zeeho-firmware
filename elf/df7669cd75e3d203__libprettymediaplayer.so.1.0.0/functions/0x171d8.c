// 功能：QFunnyPlayerControl：设置 位置。
// 名称：setPosition
// 地址：0x171d8
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::setPosition(long long) */

void QFunnyPlayerControl::setPosition(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x7d;
  local_28 = "qfunnyplayercontrol.cpp";
  local_24 = "virtual void QFunnyPlayerControl::setPosition(qint64)";
  local_20 = "default";
  QMessageLogger::debug
            ((char *)&local_30,"D/FPControl %s(%d):play control set position %d","setPosition");
  uVar1 = *(undefined4 *)((int)param_1 + 0xc);
  QVariant::QVariant((QVariant *)&local_30,CONCAT44(in_r3,in_r2));
  QFunnyPlayerSession::manageActList(uVar1,2,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  return;
}
