// 功能：实现 do_construct：处理相关业务逻辑；调用 android::String16::String16，包含循环遍历，读写参数对象字段。
// 名称：do_construct
// 地址：0x2c0c4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::String16, android::sp<android::IBinder>
   > >::do_construct(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>> *
__thiscall
android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::
do_construct(SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>
             *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>
            *)android::String16::String16(param_1);
    *(undefined4 *)((int)param_1 + 4) = 0;
    param_1 = (String16 *)((int)param_1 + 8);
  }
  return this;
}
