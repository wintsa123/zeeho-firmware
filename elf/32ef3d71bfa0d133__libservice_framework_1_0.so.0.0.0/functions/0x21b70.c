// 功能：析构 ServiceDiscoverer 对象。
// 名称：~ServiceDiscoverer
// 地址：0x21b70
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021b20) */
/* WARNING: Removing unreachable block (ram,0x00021b18) */
/* WARNING: Removing unreachable block (ram,0x00021b0c) */
/* accessory::ServiceDiscoverer::~ServiceDiscoverer() */

ServiceDiscoverer * __thiscall
accessory::ServiceDiscoverer::~ServiceDiscoverer(ServiceDiscoverer *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  android::sp<accessory::ServiceDiscovererBase>::~sp
            ((sp<accessory::ServiceDiscovererBase> *)(this + 4));
  return this;
}
