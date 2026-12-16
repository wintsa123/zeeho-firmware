// 功能：构造 ECAudioPlayer 对象。
// 名称：ECAudioPlayer
// 地址：0x26f04
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECAudioPlayer::ECAudioPlayer(easyconnect_service::ECIntegration*) */

void __thiscall ECAudioPlayer::ECAudioPlayer(ECAudioPlayer *this,ECIntegration *param_1)

{
  *(undefined ***)this = &PTR__ECAudioPlayer_00048820;
  *(ECIntegration **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (ECAudioPlayer)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return;
}
