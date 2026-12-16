// 功能：实现 playbackStartCallback：初始化、分配或创建对象并建立所需关联；调用 VideoSinkCallbacks::playbackStartCallback、operator_new、VideoSessionStartWorkItem::VideoSessionStartWorkItem、std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStartWorkItem,void>、OALWorkQueue::queueWork，返回处理结果。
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
