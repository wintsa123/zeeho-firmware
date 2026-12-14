// 功能：实现 _M_push_back_aux<std::shared_ptr<OALWorkItem>const&>：设置、写入或发送数据；调用 _M_push_back_aux<std::shared_ptr<OALWorkItem> const&>、size、max_size、std::__throw_length_error、_M_reserve_map_at_back，使用字符串 "cannot create std::deque larger than max_size…"，根据条件分支处理，读写参数对象字段。
// 名称：_M_push_back_aux<std::shared_ptr<OALWorkItem>const&>
// 地址：0x58968
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_push_back_aux<std::shared_ptr<OALWorkItem> const&>(std::shared_ptr<OALWorkItem> const&) */

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_push_back_aux<std::shared_ptr<OALWorkItem>const&>
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this,
          shared_ptr *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  shared_ptr *psVar4;
  shared_ptr *psVar5;

  iVar1 = size(this);
  iVar2 = max_size(this);
  if (iVar1 == iVar2) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
  }
  _M_reserve_map_at_back(this,1);
  iVar1 = *(int *)(this + 0x24);
  uVar3 = _Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
          _M_allocate_node((_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                            *)this);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  psVar5 = *(shared_ptr **)(this + 0x18);
  psVar4 = forward<std::shared_ptr<OALWorkItem>const&>((type *)param_1);
  allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::
  construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
            ((allocator *)this,psVar5,psVar4);
  _Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
  ::_M_set_node((_Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
                 *)(this + 0x18),(shared_ptr **)(*(int *)(this + 0x24) + 4));
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}
