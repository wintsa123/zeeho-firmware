// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x15090
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>>::~SortedVector
          (SortedVector<android::key_value_pair_t<int,service_utils::NetDevice*>> *this)

{
  ~SortedVector(this);
  return;
}
