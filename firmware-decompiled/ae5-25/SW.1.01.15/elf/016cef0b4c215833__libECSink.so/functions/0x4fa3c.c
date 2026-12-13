// 功能：OALController：注册 VideoSinkCallbacks。
// 名称：registerVideoSinkCallbacks
// 地址：0x4fa3c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::registerVideoSinkCallbacks(std::shared_ptr<IVideoSinkCallbacks> const&) */

void __thiscall OALController::registerVideoSinkCallbacks(OALController *this,shared_ptr *param_1)

{
  std::shared_ptr<IVideoSinkCallbacks>::operator=
            ((shared_ptr<IVideoSinkCallbacks> *)(this + 4),param_1);
  return;
}
