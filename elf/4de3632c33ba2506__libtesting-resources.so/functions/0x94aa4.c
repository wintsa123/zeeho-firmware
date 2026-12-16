// 功能：通过过程链接表转发对 std::unique_ptr::operator* 的调用。
// 名称：operator*
// 地址：0x94aa4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
operator*(unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
          *this)

{
  operator*(this);
  return;
}
