// 功能：析构 KeyedVector 对象。
// 名称：~KeyedVector
// 地址：0x2471c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::KeyedVector<android::String8, android::wp<accessory::ServiceClient> >::~KeyedVector() */

KeyedVector<android::String8,android::wp<accessory::ServiceClient>> * __thiscall
android::KeyedVector<android::String8,android::wp<accessory::ServiceClient>>::~KeyedVector
          (KeyedVector<android::String8,android::wp<accessory::ServiceClient>> *this)

{
  SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>
                 *)this);
  return this;
}
