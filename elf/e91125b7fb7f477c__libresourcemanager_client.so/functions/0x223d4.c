// 功能：实现 do_move_backward：复制、移动或整理数据；调用 __shared_count，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_move_backward
// 地址：0x223d4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<resourcemanager::MetaData,
   std::shared_ptr<resourcemanager::ResourceArbiter> > >::do_move_backward(void*, void const*,
   unsigned int) const */

void __thiscall
android::
SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
::do_move_backward(SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
                   *this,void *param_1,void *param_2,uint param_3)

{
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_2 + 4);
    *(undefined4 *)((int)param_1 + 8) = *(undefined4 *)((int)param_2 + 8);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)((int)param_1 + 0xc),
               (__shared_count *)((int)param_2 + 0xc));
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)((int)param_2 + 0xc));
    param_1 = (undefined4 *)((int)param_1 + 0x10);
    param_2 = (undefined4 *)((int)param_2 + 0x10);
    param_3 = param_3 - 1;
  }
  return;
}
