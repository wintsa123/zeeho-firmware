// 功能：实现 playbackStopCallback：清理、释放相关资源或注销对象；调用 VideoSinkCallbacks::playbackStopCallback、operator_new、VideoSessionStopWorkItem::VideoSessionStopWorkItem、std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStopWorkItem,void>、OALWorkQueue::queueWork，返回处理结果。
// 名称：playbackStopCallback
// 地址：0x54916
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSinkCallbacks::playbackStopCallback() */

void __thiscall VideoSinkCallbacks::playbackStopCallback(VideoSinkCallbacks *this)

{
  VideoSessionStopWorkItem *this_00;
  shared_ptr<OALWorkItem> asStack_18 [12];

  this_00 = operator_new(8);
  VideoSessionStopWorkItem::VideoSessionStopWorkItem(this_00,*(OALVideoSink **)(this + 4));
  std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStopWorkItem,void>(asStack_18,this_00);
  OALWorkQueue::queueWork((OALWorkQueue *)(*(int *)(this + 4) + 0x1c),(shared_ptr *)asStack_18);
  std::shared_ptr<OALWorkItem>::~shared_ptr(asStack_18);
  return;
}
