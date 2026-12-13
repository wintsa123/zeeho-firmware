// 功能：将调用转交给 _M_destroy_data_aux。
// 名称：_M_destroy_data
// 地址：0x535d8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_destroy_data(std::_Deque_iterator<std::shared_ptr<OALWorkItem>,
   std::shared_ptr<OALWorkItem>&, std::shared_ptr<OALWorkItem>*>,
   std::_Deque_iterator<std::shared_ptr<OALWorkItem>, std::shared_ptr<OALWorkItem>&,
   std::shared_ptr<OALWorkItem>*>, std::allocator<std::shared_ptr<OALWorkItem> > const&) */

void std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
     _M_destroy_data(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9)

{
  _M_destroy_data_aux(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
