// 功能：实现 _M_destroy_data_aux：清理、释放相关资源或注销对象；调用 _S_buffer_size、_M_get_Tp_allocator、_Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>，根据条件分支处理，包含循环遍历。
// 名称：_M_destroy_data_aux
// 地址：0x538c4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_destroy_data_aux(std::_Deque_iterator<std::shared_ptr<OALWorkItem>,
   std::shared_ptr<OALWorkItem>&, std::shared_ptr<OALWorkItem>*>,
   std::_Deque_iterator<std::shared_ptr<OALWorkItem>, std::shared_ptr<OALWorkItem>&,
   std::shared_ptr<OALWorkItem>*>) */

void std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
     _M_destroy_data_aux(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                         *param_1,shared_ptr *param_2,undefined4 param_3,shared_ptr *param_4,
                        int *param_5,shared_ptr *param_6,shared_ptr *param_7,undefined4 param_8,
                        int *param_9)

{
  int iVar1;
  allocator *paVar2;
  int iVar3;
  shared_ptr *psVar4;
  int *local_24;

  local_24 = param_5;
  while (local_24 = local_24 + 1, local_24 < param_9) {
    psVar4 = (shared_ptr *)*local_24;
    iVar3 = *local_24;
    iVar1 = _S_buffer_size();
    paVar2 = (allocator *)
             _Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
             ::_M_get_Tp_allocator(param_1);
    _Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>
              (psVar4,(shared_ptr *)(iVar3 + iVar1 * 8),paVar2);
  }
  if (param_5 == param_9) {
    paVar2 = (allocator *)
             _Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
             ::_M_get_Tp_allocator(param_1);
    _Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>(param_2,param_6,paVar2);
  }
  else {
    paVar2 = (allocator *)
             _Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
             ::_M_get_Tp_allocator(param_1);
    _Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>(param_2,param_4,paVar2);
    paVar2 = (allocator *)
             _Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
             ::_M_get_Tp_allocator(param_1);
    _Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>(param_7,param_6,paVar2);
  }
  return;
}
