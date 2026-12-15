// 功能：构造 ServiceReply 对象。
// 名称：ServiceReply
// 地址：0x1786c
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* accessory::ServiceReply::ServiceReply() */

ServiceReply * __thiscall accessory::ServiceReply::ServiceReply(ServiceReply *this)

{
  SerializationBase::SerializationBase((SerializationBase *)this);
  *(undefined4 *)this = 0x29990;
  *(undefined4 *)(this + 4) = 0x299c0;
  return this;
}
