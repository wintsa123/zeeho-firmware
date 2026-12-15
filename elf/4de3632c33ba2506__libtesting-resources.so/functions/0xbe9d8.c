// 功能：解引用 unique_ptr 以访问所指对象。
// 名称：operator*
// 地址：0xbe9d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, std::default_delete<std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::operator*
          (unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
