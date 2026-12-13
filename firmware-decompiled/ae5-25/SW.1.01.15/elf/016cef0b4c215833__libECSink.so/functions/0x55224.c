// 功能：构造 VideoSessionStartWorkItem 对象。
// 名称：VideoSessionStartWorkItem
// 地址：0x55224
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionStartWorkItem::VideoSessionStartWorkItem(OALVideoSink*, CarbitECSDK::ECTransportType)
    */

VideoSessionStartWorkItem * __thiscall
VideoSessionStartWorkItem::VideoSessionStartWorkItem
          (VideoSessionStartWorkItem *this,undefined4 param_1,undefined4 param_3)

{
  OALWorkItem::OALWorkItem((OALWorkItem *)this);
  *(undefined ***)this = &PTR__VideoSessionStartWorkItem_00074704;
  *(undefined4 *)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = param_3;
  return this;
}
