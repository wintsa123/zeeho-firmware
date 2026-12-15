// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__cxx11::stringstream>
// 地址：0x3142e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__cxx11::stringstream
   >::construct<std::__cxx11::stringstream>(std::__cxx11::stringstream*) */

void __thiscall
__gnu_cxx::new_allocator<std::__cxx11::stringstream>::construct<std::__cxx11::stringstream>
          (new_allocator<std::__cxx11::stringstream> *this,stringstream *param_1)

{
  stringstream *this_00;

  this_00 = operator_new(0xd0,param_1);
  std::__cxx11::stringstream::stringstream(this_00);
  return;
}
