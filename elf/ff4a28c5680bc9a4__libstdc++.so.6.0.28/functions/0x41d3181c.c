// 功能：实现 _M_push_back_aux<std::filesystem::path_const&>：设置、写入或发送数据；调用 _M_push_back_aux<std::filesystem::path const&>、__throw_length_error、max_size、_M_reallocate_map、operator_new，使用字符串 "cannot create std::deque larger than max_size…"，根据条件分支处理，读写参数对象字段。
// 名称：_M_push_back_aux<std::filesystem::path_const&>
// 地址：0x41d3181c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::deque<std::filesystem::path, std::allocator<std::filesystem::path>
   >::_M_push_back_aux<std::filesystem::path const&>(std::filesystem::path const&) */

void __thiscall
std::deque<std::filesystem::path,std::allocator<std::filesystem::path>>::
_M_push_back_aux<std::filesystem::path_const&>
          (deque<std::filesystem::path,std::allocator<std::filesystem::path>> *this,path *param_1)

{
  void *pvVar1;
  int iVar2;
  string *this_00;

  iVar2 = *(int *)(this + 0x24);
  if ((*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 3) +
      ((iVar2 - *(int *)(this + 0x14) >> 2) + -1) * 0x40 +
      (*(int *)(this + 0x10) - *(int *)(this + 8) >> 3) == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("cannot create std::deque larger than max_size()");
  }
  if ((uint)(*(int *)(this + 4) - (iVar2 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar2 = *(int *)(this + 0x24);
  }
  pvVar1 = operator_new(0x200);
  *(void **)(iVar2 + 4) = pvVar1;
  this_00 = *(string **)(this + 0x18);
  std::string::string(this_00,(string *)param_1);
  filesystem::path::_List::_List((_List *)(this_00 + 4),(_List *)(param_1 + 4));
  iVar2 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar2 + 4;
  iVar2 = *(int *)(iVar2 + 4);
  *(int *)(this + 0x18) = iVar2;
  *(int *)(this + 0x1c) = iVar2;
  *(int *)(this + 0x20) = iVar2 + 0x200;
  return;
}
