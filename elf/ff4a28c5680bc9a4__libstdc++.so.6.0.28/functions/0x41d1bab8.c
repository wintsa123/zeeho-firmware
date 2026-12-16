// 功能：实现 _M_push_back_aux<__dirstream*&,std::filesystem::__cxx11::path_const&>：设置、写入或发送数据；调用 _M_push_back_aux<__dirstream*&, std::filesystem::__cxx11::path const&>、__throw_length_error、max_size、_M_reallocate_map、operator_new，使用字符串 "cannot create std::deque larger…
// 名称：_M_push_back_aux<__dirstream*&,std::filesystem::__cxx11::path_const&>
// 地址：0x41d1bab8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::deque<std::filesystem::__cxx11::_Dir, std::allocator<std::filesystem::__cxx11::_Dir>
   >::_M_push_back_aux<__dirstream*&, std::filesystem::__cxx11::path const&>(__dirstream*&,
   std::filesystem::__cxx11::path const&) */

void __thiscall
std::deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>::
_M_push_back_aux<__dirstream*&,std::filesystem::__cxx11::path_const&>
          (deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
           *this,__dirstream **param_1,path *param_2)

{
  void *pvVar1;
  undefined4 *__dest;
  __dirstream *p_Var2;
  int iVar3;
  undefined4 *puVar4;
  uint __n;
  undefined1 *__src;
  uint local_24 [2];

  iVar3 = *(int *)(this + 0x24);
  if ((*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 6) +
      ((iVar3 - *(int *)(this + 0x14) >> 2) + -1) * 8 +
      (*(int *)(this + 0x10) - *(int *)(this + 8) >> 6) == 0x1ffffff) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("cannot create std::deque larger than max_size()");
  }
  if ((uint)(*(int *)(this + 4) - (iVar3 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar3 = *(int *)(this + 0x24);
  }
  pvVar1 = operator_new(0x200);
  p_Var2 = *param_1;
  __n = *(uint *)(param_2 + 4);
  *(void **)(iVar3 + 4) = pvVar1;
  puVar4 = *(undefined4 **)(this + 0x18);
  __dest = puVar4 + 3;
  *puVar4 = p_Var2;
  puVar4[1] = __dest;
  __src = *(undefined1 **)param_2;
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_24[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(puVar4 + 3) = *__src;
      goto LAB_41d1bb46;
    }
    if (__n == 0) goto LAB_41d1bb46;
  }
  else {
    __dest = (undefined4 *)__cxx11::string::_M_create((string *)(puVar4 + 1),local_24,0);
    puVar4[1] = __dest;
    puVar4[3] = local_24[0];
  }
  memcpy(__dest,__src,__n);
  __dest = (undefined4 *)puVar4[1];
LAB_41d1bb46:
  puVar4[2] = local_24[0];
  *(undefined1 *)((int)__dest + local_24[0]) = 0;
  filesystem::__cxx11::path::_List::_List((_List *)(puVar4 + 7),(_List *)(param_2 + 0x18));
  puVar4[8] = puVar4 + 10;
  puVar4[9] = 0;
  *(undefined1 *)(puVar4 + 10) = 0;
  filesystem::__cxx11::path::_List::_List((_List *)(puVar4 + 0xe));
  iVar3 = *(int *)(this + 0x24);
  *(undefined1 *)(puVar4 + 0xf) = 0;
  *(int *)(this + 0x24) = iVar3 + 4;
  iVar3 = *(int *)(iVar3 + 4);
  *(int *)(this + 0x18) = iVar3;
  *(int *)(this + 0x1c) = iVar3;
  *(int *)(this + 0x20) = iVar3 + 0x200;
  return;
}
