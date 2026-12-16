// 功能：析构 vector<string> 从 pos 到 finish 的元素，并把 finish 指针更新为 pos，从而缩短容器。
// 名称：_M_erase_at_end
// 地址：0xcd2b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_erase_at_end(std::__cxx11::string*) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_erase_at_end
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  allocator *paVar1;
  string *psVar2;

  if ((*(int *)(this + 4) - (int)param_1 >> 3) * -0x55555555 != 0) {
    psVar2 = *(string **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)this);
    _Destroy<std::__cxx11::string*,std::__cxx11::string>(param_1,psVar2,paVar1);
    *(string **)(this + 4) = param_1;
  }
  return;
}
