// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x14986
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::sp<device::DeviceItf>::~sp() */

sp<device::DeviceItf> * __thiscall android::sp<device::DeviceItf>::~sp(sp<device::DeviceItf> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
