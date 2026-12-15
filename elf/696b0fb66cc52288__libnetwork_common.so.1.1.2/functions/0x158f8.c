// 功能：构造 ServiceReply 对象。
// 名称：ServiceReply
// 地址：0x158f8
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* accessory::ServiceReply::ServiceReply() */

ServiceReply * __thiscall accessory::ServiceReply::ServiceReply(ServiceReply *this)

{
  SerializationBase::SerializationBase((SerializationBase *)this);
  *(undefined4 *)this = 0x279a0;
  *(undefined4 *)(this + 4) = 0x279d0;
  return this;
}
