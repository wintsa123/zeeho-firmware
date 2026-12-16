// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x155f8
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, network_pps::NetWifiStaEventListener*>
   >::~SortedVector() */

SortedVector<android::key_value_pair_t<int,network_pps::NetWifiStaEventListener*>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,network_pps::NetWifiStaEventListener*>>::
~SortedVector(SortedVector<android::key_value_pair_t<int,network_pps::NetWifiStaEventListener*>>
              *this)

{
  *(undefined ***)this = &PTR__SortedVector_00027e34;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  return this;
}
