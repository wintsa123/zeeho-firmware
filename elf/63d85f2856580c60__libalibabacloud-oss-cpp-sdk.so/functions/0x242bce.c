// 功能：实现 _M_initialize_map：初始化、分配或创建对象并建立所需关联；调用 __deque_buf_size、__aeabi_uidiv、max<unsigned_int>、_M_allocate_map、_M_create_nodes，读写参数对象字段，返回处理结果。
// 名称：_M_initialize_map
// 地址：0x242bce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<long,std::allocator<long>>::_M_initialize_map
          (_Deque_base<long,std::allocator<long>> *this,uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int extraout_r1;
  uint local_24;
  uint local_20;
  long **local_1c;
  long **local_18;
  int local_14;

  uVar1 = __deque_buf_size(4);
  iVar2 = __aeabi_uidiv(param_1,uVar1);
  local_14 = iVar2 + 1;
  local_24 = 8;
  local_20 = iVar2 + 3;
  puVar3 = max<unsigned_int>(&local_24,&local_20);
  *(uint *)(this + 4) = *puVar3;
  uVar1 = _M_allocate_map(this,*(uint *)(this + 4));
  *(undefined4 *)this = uVar1;
  local_18 = (long **)(((uint)(*(int *)(this + 4) - local_14) >> 1) * 4 + *(int *)this);
  local_1c = local_18 + local_14;
  _M_create_nodes(this,local_18,local_1c);
  _Deque_iterator<long,long&,long*>::_M_set_node
            ((_Deque_iterator<long,long&,long*> *)(this + 8),local_18);
  _Deque_iterator<long,long&,long*>::_M_set_node
            ((_Deque_iterator<long,long&,long*> *)(this + 0x18),local_1c + -1);
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  iVar2 = *(int *)(this + 0x1c);
  uVar1 = __deque_buf_size(4);
  __aeabi_uidivmod(param_1,uVar1);
  *(int *)(this + 0x18) = iVar2 + extraout_r1 * 4;
  return;
}
