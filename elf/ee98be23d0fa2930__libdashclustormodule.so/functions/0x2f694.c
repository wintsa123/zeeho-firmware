// 功能：调用 QObject::connect 连接 Qt 信号与接收端。
// 名称：initialBt936
// 地址：0x2f694
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::initialBt936() */

void Api_BtPhone::initialBt936(void)

{
  Api_BtDevice *in_r0;
  undefined4 uVar1;
  Connection aCStack_14 [4];

  uVar1 = Api_BtDevice::getInstance(in_r0);
  *(undefined4 *)(in_r0 + 0x4d8) = uVar1;
  QObject::connect(aCStack_14,uVar1,"2m_signal_bt936CallBackCallingProcess(int)");
  QMetaObject::Connection::~Connection(aCStack_14);
  QObject::connect(aCStack_14,*(undefined4 *)(in_r0 + 0x4d8),
                   "2m_signal_bt936CallBackMusicProcess(int)");
  QMetaObject::Connection::~Connection(aCStack_14);
  return;
}
