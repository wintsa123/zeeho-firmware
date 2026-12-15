// 功能：构造 ServiceNotify 对象。
// 名称：ServiceNotify
// 地址：0x155cc
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotify::ServiceNotify() */

ServiceNotify * __thiscall accessory::ServiceNotify::ServiceNotify(ServiceNotify *this)

{
  SerializationBase::SerializationBase((SerializationBase *)this);
  *(undefined4 *)this = 0x275b4;
  *(undefined4 *)(this + 4) = 0x275e4;
  return this;
}
