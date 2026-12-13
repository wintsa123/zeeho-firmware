// 功能：OALController：注册 NavAudioSinkCallbacks。
// 名称：registerNavAudioSinkCallbacks
// 地址：0x4fb10
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::registerNavAudioSinkCallbacks(std::shared_ptr<INavAudioSinkCallbacks> const&) */

void __thiscall
OALController::registerNavAudioSinkCallbacks(OALController *this,shared_ptr *param_1)

{
  std::shared_ptr<INavAudioSinkCallbacks>::operator=
            ((shared_ptr<INavAudioSinkCallbacks> *)(this + 0x14),param_1);
  return;
}
