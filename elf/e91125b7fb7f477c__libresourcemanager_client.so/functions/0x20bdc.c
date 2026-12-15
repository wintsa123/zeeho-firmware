// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x20bdc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
android::
SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
::~SortedVector(SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
                *this)

{
  ~SortedVector(this);
  return;
}
