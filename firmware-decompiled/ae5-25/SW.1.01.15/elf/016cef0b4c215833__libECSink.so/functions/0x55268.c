// 功能：构造 VideoSessionStopWorkItem 对象。
// 名称：VideoSessionStopWorkItem
// 地址：0x55268
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionStopWorkItem::VideoSessionStopWorkItem(OALVideoSink*) */

VideoSessionStopWorkItem * __thiscall
VideoSessionStopWorkItem::VideoSessionStopWorkItem
          (VideoSessionStopWorkItem *this,OALVideoSink *param_1)

{
  OALWorkItem::OALWorkItem((OALWorkItem *)this);
  *(undefined ***)this = &PTR__VideoSessionStopWorkItem_000746f0;
  *(OALVideoSink **)(this + 4) = param_1;
  return this;
}
