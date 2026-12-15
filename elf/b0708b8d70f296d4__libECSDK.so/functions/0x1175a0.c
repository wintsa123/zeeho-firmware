// 功能：P2CSocket：处理 Disconnect 事件。
// 名称：onDisconnect
// 地址：0x1175a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CSocket::onDisconnect(int) */

void __thiscall CarbitECSDK::P2CSocket::onDisconnect(P2CSocket *this,int param_1)

{
  ecLog(1,3,&DAT_0029ecec,"[P2CSocket]onDisconnect: p2c socket disconnected, code=%d",param_1);
  if (*(PXC **)(this + 0x38) == (PXC *)0x0) {
    return;
  }
  PXC::onAppDisconnect(*(PXC **)(this + 0x38),param_1);
  return;
}
