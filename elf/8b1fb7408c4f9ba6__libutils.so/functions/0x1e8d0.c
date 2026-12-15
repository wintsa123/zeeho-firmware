// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1e8d0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::Looper::Request> >::~SortedVector()
    */

SortedVector<android::key_value_pair_t<int,android::Looper::Request>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::~SortedVector
          (SortedVector<android::key_value_pair_t<int,android::Looper::Request>> *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
