// 功能：OALController：注册 MediaAudioSinkCallbacks。
// 名称：registerMediaAudioSinkCallbacks
// 地址：0x4faa6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::registerMediaAudioSinkCallbacks(std::shared_ptr<IMediaAudioSinkCallbacks> const&)
    */

void __thiscall
OALController::registerMediaAudioSinkCallbacks(OALController *this,shared_ptr *param_1)

{
  std::shared_ptr<IMediaAudioSinkCallbacks>::operator=
            ((shared_ptr<IMediaAudioSinkCallbacks> *)(this + 0xc),param_1);
  return;
}
