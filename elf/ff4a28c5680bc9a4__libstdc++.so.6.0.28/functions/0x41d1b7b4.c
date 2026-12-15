// 功能：实现 _M_pop_back_aux：处理相关业务逻辑；调用 operator_delete、filesystem::__cxx11::path::_List::_Impl_deleter::operator、closedir，根据条件分支处理，读写参数对象字段。
// 名称：_M_pop_back_aux
// 地址：0x41d1b7b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::deque<std::filesystem::__cxx11::_Dir, std::allocator<std::filesystem::__cxx11::_Dir>
   >::_M_pop_back_aux() */

void __thiscall
std::deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>::
_M_pop_back_aux(deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
                *this)

{
  _Impl *p_Var1;
  int iVar2;

  operator_delete(*(void **)(this + 0x1c));
  iVar2 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar2 + -4;
  iVar2 = *(int *)(iVar2 + -4);
  p_Var1 = *(_Impl **)(iVar2 + 0x1f8);
  *(int *)(this + 0x1c) = iVar2;
  *(int *)(this + 0x20) = iVar2 + 0x200;
  *(int *)(this + 0x18) = iVar2 + 0x1c0;
  if (p_Var1 != (_Impl *)0x0) {
    filesystem::__cxx11::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(iVar2 + 0x1f8),p_Var1);
  }
  if (*(void **)(iVar2 + 0x1e0) != (void *)(iVar2 + 0x1e8)) {
    operator_delete(*(void **)(iVar2 + 0x1e0));
  }
  if (*(_Impl **)(iVar2 + 0x1dc) != (_Impl *)0x0) {
    filesystem::__cxx11::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(iVar2 + 0x1dc),*(_Impl **)(iVar2 + 0x1dc));
  }
  if (*(void **)(iVar2 + 0x1c4) != (void *)(iVar2 + 0x1cc)) {
    operator_delete(*(void **)(iVar2 + 0x1c4));
  }
  if (*(DIR **)(iVar2 + 0x1c0) != (DIR *)0x0) {
    closedir(*(DIR **)(iVar2 + 0x1c0));
  }
  return;
}
