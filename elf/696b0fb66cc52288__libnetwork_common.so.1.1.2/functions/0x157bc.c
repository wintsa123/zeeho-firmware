// 功能：构造 ServiceItem 对象。
// 名称：ServiceItem
// 地址：0x157bc
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* accessory::ServiceItem::ServiceItem() */

ServiceItem * __thiscall accessory::ServiceItem::ServiceItem(ServiceItem *this)

{
  SerializationBase::SerializationBase((SerializationBase *)this);
  *(undefined4 *)this = 0x27280;
  *(undefined4 *)(this + 4) = 0x272b0;
  return this;
}
