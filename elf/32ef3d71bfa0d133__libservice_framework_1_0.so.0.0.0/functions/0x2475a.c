// 功能：实现 do_construct：处理相关业务逻辑；调用 android::String8::String8，包含循环遍历，读写参数对象字段。
// 名称：do_construct
// 地址：0x2475a
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::String8,
   android::wp<accessory::ServiceClient> > >::do_construct(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>> *
__thiscall
android::
SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>::
do_construct(SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>
             *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>
            *)android::String8::String8(param_1);
    *(undefined4 *)((int)param_1 + 4) = 0;
    *(undefined4 *)((int)param_1 + 8) = 0;
    param_1 = (void *)((int)param_1 + 0xc);
  }
  return this;
}
