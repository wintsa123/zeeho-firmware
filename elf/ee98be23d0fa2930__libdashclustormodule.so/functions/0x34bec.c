// 功能：disConnectedSuc，打印断开的地址日志；当 HFP 已连接且 A2DP 未连接时清除连接标志、置状态 this+0x5c=0、this+0x60=9，并发 m_signal_btphone_both_disconnect 与 m_signal_btConnectStatus。
// 名称：disConnectedSuc
// 地址：0x34bec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::disConnectedSuc(QByteArray) */

void __thiscall Api_BtPhone::disConnectedSuc(Api_BtPhone *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  QByteArray aQStack_38 [4];
  RefCount *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (RefCount *)0x1;
  uStack_30 = 0x49c;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::disConnectedSuc(QByteArray)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"disConnectedSuc");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"QByteArray addr ");
  QByteArray::toHex();
  QDebug::operator<<(pQVar1,aQStack_38);
  QByteArray::~QByteArray(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  if ((this[0x501] != (Api_BtPhone)0x0) && (this[0x47] == (Api_BtPhone)0x0)) {
    if (this[0x46] == (Api_BtPhone)0x0) {
      local_34 = (RefCount *)*param_2;
      this[0x501] = (Api_BtPhone)0x0;
      *(undefined4 *)(this + 0x5c) = 0;
      *(undefined4 *)(this + 0x60) = 9;
      QtPrivate::RefCount::ref(local_34);
      m_signal_btphone_both_disconnect(this,(QByteArray *)&local_34);
      QByteArray::~QByteArray((QByteArray *)&local_34);
      m_signal_btConnectStatus((uchar)this);
    }
  }
  return;
}
