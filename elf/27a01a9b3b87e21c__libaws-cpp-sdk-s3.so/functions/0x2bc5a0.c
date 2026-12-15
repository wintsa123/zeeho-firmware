// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x2bc5a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::iostream >::shared_ptr() */

shared_ptr<std::iostream> * __thiscall
std::shared_ptr<std::iostream>::shared_ptr(shared_ptr<std::iostream> *this)

{
  __shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
