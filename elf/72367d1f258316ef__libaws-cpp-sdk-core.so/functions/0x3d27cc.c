// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x3d27cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::ArrayDeleter<std::__cxx11::string >, true>::_Head_base() */

_Head_base<1u,Aws::ArrayDeleter<std::__cxx11::string>,true> * __thiscall
std::_Head_base<1u,Aws::ArrayDeleter<std::__cxx11::string>,true>::_Head_base
          (_Head_base<1u,Aws::ArrayDeleter<std::__cxx11::string>,true> *this)

{
  Aws::ArrayDeleter<std::__cxx11::string>::ArrayDeleter((ArrayDeleter<std::__cxx11::string> *)this);
  return this;
}
