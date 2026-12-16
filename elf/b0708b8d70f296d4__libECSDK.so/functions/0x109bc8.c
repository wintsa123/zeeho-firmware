// 功能：C2PSocket：处理 Disconnect 事件。
// 名称：onDisconnect
// 地址：0x109bc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PSocket::onDisconnect(int) */

void __thiscall CarbitECSDK::C2PSocket::onDisconnect(C2PSocket *this,int param_1)

{
  ecLog(1,3,&DAT_0029ecec,"[C2PSocket]onDisconnect: c2p socket disconnected, code=%d",param_1);
  if (*(PXC **)(this + 0x38) == (PXC *)0x0) {
    return;
  }
  PXC::onAppDisconnect(*(PXC **)(this + 0x38),param_1);
  return;
}
