// 功能：_Deque_base 的 _M_initialize_map：按元素数量计算节点数，分配 map 数组与初始节点缓冲区，并设置 start/finish 迭代器。
// 名称：_M_initialize_map
// 地址：0x345184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<Aws::FileSystem::DirectoryEntry, std::allocator<Aws::FileSystem::DirectoryEntry>
   >::_M_initialize_map(unsigned int) */

void __thiscall
std::_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>::
_M_initialize_map(_Deque_base<Aws::FileSystem::DirectoryEntry,std::allocator<Aws::FileSystem::DirectoryEntry>>
                  *this,uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int extraout_r1;
  uint local_24;
  uint local_20;
  DirectoryEntry **local_1c;
  DirectoryEntry **local_18;
  int local_14;

  uVar1 = __deque_buf_size(0x40);
  iVar2 = __aeabi_uidiv(param_1,uVar1);
  local_14 = iVar2 + 1;
  local_24 = 8;
  local_20 = iVar2 + 3;
  puVar3 = max<unsigned_int>(&local_24,&local_20);
  *(uint *)(this + 4) = *puVar3;
  uVar1 = _M_allocate_map(this,*(uint *)(this + 4));
  *(undefined4 *)this = uVar1;
  local_18 = (DirectoryEntry **)(((uint)(*(int *)(this + 4) - local_14) >> 1) * 4 + *(int *)this);
  local_1c = local_18 + local_14;
  _M_create_nodes(this,local_18,local_1c);
  _Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
  ::_M_set_node((_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
                 *)(this + 8),local_18);
  _Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
  ::_M_set_node((_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
                 *)(this + 0x18),local_1c + -1);
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0xc);
  iVar2 = *(int *)(this + 0x1c);
  uVar1 = __deque_buf_size(0x40);
  __aeabi_uidivmod(param_1,uVar1);
  *(int *)(this + 0x18) = iVar2 + extraout_r1 * 0x40;
  return;
}
