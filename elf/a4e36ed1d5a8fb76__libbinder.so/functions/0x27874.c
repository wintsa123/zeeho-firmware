// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x27874
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::
~SortedVector(SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>
              *this)

{
  ~SortedVector(this);
  return;
}
