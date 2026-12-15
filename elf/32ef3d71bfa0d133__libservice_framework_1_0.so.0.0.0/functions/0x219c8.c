// 功能：构造 ServiceDiscoverer 对象。
// 名称：ServiceDiscoverer
// 地址：0x219c8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDiscoverer::ServiceDiscoverer() */

ServiceDiscoverer * __thiscall
accessory::ServiceDiscoverer::ServiceDiscoverer(ServiceDiscoverer *this)

{
  undefined4 in_r1;
  undefined4 local_1c [2];

  local_1c[0] = in_r1;
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x37cd0;
  *(undefined4 *)(this + 8) = 0x37cf4;
  *(undefined4 *)(this + 4) = 0;
  ServiceDiscovererFactory::create((ServiceDiscovererFactory *)local_1c);
  FUN_00021924(this + 4,local_1c[0]);
  android::sp<accessory::ServiceDiscovererBase>::~sp
            ((sp<accessory::ServiceDiscovererBase> *)local_1c);
  return this;
}
