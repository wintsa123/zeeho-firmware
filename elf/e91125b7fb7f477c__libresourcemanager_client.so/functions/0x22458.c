// 功能：实现 do_move_forward：复制、移动或整理数据；调用 __shared_count，包含循环遍历，读写参数对象字段。
// 名称：do_move_forward
// 地址：0x22458
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<resourcemanager::MetaData,
   std::shared_ptr<resourcemanager::ResourceArbiter> > >::do_move_forward(void*, void const*,
   unsigned int) const */

SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
::do_move_forward(SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
                  *this,void *param_1,void *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;

  puVar1 = (undefined4 *)((int)param_1 + param_3 * 0x10);
  puVar2 = (undefined4 *)((int)param_2 + param_3 * 0x10);
  while (bVar3 = param_3 != 0, param_3 = param_3 - 1, bVar3) {
    puVar1[-4] = puVar2[-4];
    puVar1[-3] = puVar2[-3];
    puVar1[-2] = puVar2[-2];
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(puVar1 + -1),
               (__shared_count *)(puVar2 + -1));
    this = (SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
            *)std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                        ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(puVar2 + -1));
    puVar1 = puVar1 + -4;
    puVar2 = puVar2 + -4;
  }
  return this;
}
