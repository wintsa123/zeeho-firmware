// 功能：btServiceEventComing，服务事件入口：收到 0xd（ACL 断开）事件时若 HFP 已连接则调用 disConnectedSuc，并在存在待连目标地址 this+0x4f4 时重新发起连接。
// 名称：btServiceEventComing
// 地址：0x3564c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::btServiceEventComing(QByteArray, BtServiceEvent) */

void __thiscall Api_BtPhone::btServiceEventComing(Api_BtPhone *this,undefined4 *param_2,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  uStack_28 = 0x483;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "void Api_BtPhone::btServiceEventComing(QByteArray, BtServiceEvent)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btServiceEventComing");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x483);
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_30);
  if (param_3 == 0xd) {
    if (this[0x501] != (Api_BtPhone)0x0) {
      local_2c = (RefCount *)*param_2;
      QtPrivate::RefCount::ref(local_2c);
      disConnectedSuc(this,(QByteArray *)&local_2c);
      QByteArray::~QByteArray((QByteArray *)&local_2c);
    }
    if (this[0x502] != (Api_BtPhone)0x0) {
      this[0x502] = (Api_BtPhone)0x0;
      api_btphone_setconnect(this,'\x01',this + 0x4f4);
    }
  }
  return;
}
