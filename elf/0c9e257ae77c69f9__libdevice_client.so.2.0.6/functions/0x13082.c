// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x13082
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::sp<device::DeviceManagerNotifierProxy>::TEMPNAMEPLACEHOLDERVALUE(device::DeviceManagerNotifierProxy*)
    */

sp<device::DeviceManagerNotifierProxy> * __thiscall
android::sp<device::DeviceManagerNotifierProxy>::operator=
          (sp<device::DeviceManagerNotifierProxy> *this,DeviceManagerNotifierProxy *param_1)

{
  int *piVar1;

  if (param_1 != (DeviceManagerNotifierProxy *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(DeviceManagerNotifierProxy **)this = param_1;
  return this;
}
