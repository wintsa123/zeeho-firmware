// 功能：_State_impl：执行关联的任务。
// 名称：_M_run
// 地址：0x53984
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void
   (ECSDKFrameWork::ECSDKAudioManagerImpl::*)(), ECSDKFrameWork::ECSDKAudioManagerImpl*> >
   >::_M_run() */

void __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::ECSDKAudioManagerImpl::*)(),ECSDKFrameWork::ECSDKAudioManagerImpl*>>>
::_M_run(_State_impl<std::thread::_Invoker<std::tuple<void(ECSDKFrameWork::ECSDKAudioManagerImpl::*)(),ECSDKFrameWork::ECSDKAudioManagerImpl*>>>
         *this)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 0xc) >> 1;
  iVar2 = *(int *)(this + 0xc) << 0x1f;
  if (iVar2 < 0) {
    iVar2 = *(int *)(*(int *)(this + 4) + iVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x000539a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + *(int *)(this + 8)))(*(int *)(this + 4) + iVar1);
  return;
}
