// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x2c108
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::String16, android::sp<android::IBinder>
   > >::~SortedVector() */

SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>> *
__thiscall
android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::
~SortedVector(SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>
              *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
