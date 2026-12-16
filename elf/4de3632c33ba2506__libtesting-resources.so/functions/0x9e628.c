// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x9e628
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, std::default_delete<std::__cxx11::string > >::get() const
    */

undefined4 __thiscall
std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::get
          (unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::_M_ptr
                    ((__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>
                      *)this);
  return uVar1;
}
