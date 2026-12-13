// 功能：VideoSinkCallbacks：处理 MirrorVideoReceived 事件。
// 名称：onMirrorVideoReceived
// 地址：0x5480c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSinkCallbacks::onMirrorVideoReceived(void const*, unsigned int, CarbitECSDK::ECVideoInfo
   const&) */

void __thiscall
VideoSinkCallbacks::onMirrorVideoReceived
          (VideoSinkCallbacks *this,void *param_1,uint param_2,ECVideoInfo *param_3)

{
  bool bVar1;
  int *piVar2;
  Autolock aAStack_14 [8];

  Autolock::Autolock(aAStack_14,(GalMutex *)(*(int *)(this + 4) + 0x90));
  bVar1 = std::operator!=((shared_ptr *)(*(int *)(this + 4) + 0xb0),(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    piVar2 = (int *)std::__shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<IVideoPlayer,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*(int *)(this + 4) + 0xb0));
    (**(code **)(*piVar2 + 0xc))(piVar2,param_1,param_2,piVar2,param_3);
  }
  else {
    fwrite("Video Data WorkItem,player is null",1,0x22,stderr);
    fputc(10,stderr);
  }
  Autolock::~Autolock(aAStack_14);
  return;
}
