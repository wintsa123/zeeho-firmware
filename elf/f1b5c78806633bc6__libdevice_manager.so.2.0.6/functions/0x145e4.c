// 功能：实现 do_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_construct
// 地址：0x145e4
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<device::DeviceItf> >::do_construct(void*, unsigned int) const */

Vector<android::sp<device::DeviceItf>> * __thiscall
android::Vector<android::sp<device::DeviceItf>>::do_construct
          (Vector<android::sp<device::DeviceItf>> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 4);
  }
  return this;
}
