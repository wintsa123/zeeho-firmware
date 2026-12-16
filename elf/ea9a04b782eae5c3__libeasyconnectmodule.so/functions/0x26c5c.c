// 功能：构造 ECVideoPlayer 对象。
// 名称：ECVideoPlayer
// 地址：0x26c5c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECVideoPlayer::ECVideoPlayer(easyconnect_service::ECIntegration*) */

void __thiscall ECVideoPlayer::ECVideoPlayer(ECVideoPlayer *this,ECIntegration *param_1)

{
  *(undefined ***)this = &PTR__ECVideoPlayer_000487f8;
  *(undefined4 *)(this + 4) = 0;
  *(ECIntegration **)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  this[0x24] = (ECVideoPlayer)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return;
}
