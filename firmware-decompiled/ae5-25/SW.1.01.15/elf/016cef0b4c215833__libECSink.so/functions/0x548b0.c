// 功能：功能未能确认；可见对 VideoSessionStartWorkItem::VideoSessionStartWorkItem、OALWorkQueue::queueWork 的调用。
// 名称：playbackStartCallback
// 地址：0x548b0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSinkCallbacks::playbackStartCallback(CarbitECSDK::ECTransportType) */

undefined4 __thiscall
VideoSinkCallbacks::playbackStartCallback(VideoSinkCallbacks *this,undefined4 param_2)

{
  VideoSessionStartWorkItem *pVVar1;
  shared_ptr<OALWorkItem> asStack_18 [12];

  pVVar1 = operator_new(0xc);
  VideoSessionStartWorkItem::VideoSessionStartWorkItem(pVVar1,*(undefined4 *)(this + 4),param_2);
  std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStartWorkItem,void>(asStack_18,pVVar1);
  OALWorkQueue::queueWork((OALWorkQueue *)(*(int *)(this + 4) + 0x1c),(shared_ptr *)asStack_18);
  std::shared_ptr<OALWorkItem>::~shared_ptr(asStack_18);
  return 1;
}
