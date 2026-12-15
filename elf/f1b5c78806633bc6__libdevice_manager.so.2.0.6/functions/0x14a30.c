// 功能：实现 do_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_destroy
// 地址：0x14a30
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<device::DeviceItf> >::do_destroy(void*, unsigned int) const */

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_destroy
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (Vector<android::sp<device::DeviceItf>> *)sp<device::DeviceItf>::~sp(param_1);
    param_1 = (sp<device::DeviceItf> *)((int)param_1 + 4);
  }
  return this;
}
