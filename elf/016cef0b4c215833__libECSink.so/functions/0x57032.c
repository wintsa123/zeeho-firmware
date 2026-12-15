// 功能：OALController：处理 MirrorVideoReceived 事件。
// 名称：onMirrorVideoReceived
// 地址：0x57032
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onMirrorVideoReceived(void const*, unsigned int, CarbitECSDK::ECVideoInfo const&)
    */

void __thiscall
OALController::onMirrorVideoReceived
          (OALController *this,void *param_1,uint param_2,ECVideoInfo *param_3)

{
  int *piVar1;

  piVar1 = (int *)std::
                  __shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 4));
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1,param_2,param_3);
  return;
}
