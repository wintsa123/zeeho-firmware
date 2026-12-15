// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x21370
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,unsigned_int>>::~SortedVector
          (SortedVector<android::key_value_pair_t<unsigned_int,unsigned_int>> *this)

{
  ~SortedVector(this);
  return;
}
