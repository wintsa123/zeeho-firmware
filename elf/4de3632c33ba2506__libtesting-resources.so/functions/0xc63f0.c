// 功能：list<pair<char,const char*>>::splice：源非空时校验分配器相等，把源 begin..end 经 _M_transfer 挂到目标位置，并累加 size、清零源 size。
// 名称：splice
// 地址：0xc63f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*> >
   >::splice(std::_List_const_iterator<std::pair<char, char const*> >,
   std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*> >
   >&&) */

void __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::splice
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this,
          undefined4 param_2,
          list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *param_3)

{
  list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this_00;
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_18;
  list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *local_14;

  local_18 = param_2;
  local_14 = this;
  cVar1 = empty(param_3);
  if (cVar1 != '\x01') {
    _M_check_equal_allocators(local_14,(list *)param_3);
    uVar2 = _List_const_iterator<std::pair<char,char_const*>>::_M_const_cast
                      ((_List_const_iterator<std::pair<char,char_const*>> *)&local_18);
    uVar3 = begin(param_3);
    uVar4 = end(param_3);
    _M_transfer(local_14,uVar2,uVar3,uVar4);
    this_00 = local_14;
    uVar5 = _List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
            _M_get_size((_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
                         *)param_3);
    _List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::_M_inc_size
              ((_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
                *)this_00,uVar5);
    _List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::_M_set_size
              ((_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
                *)param_3,0);
  }
  return;
}
