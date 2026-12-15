// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x17abaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::iostream >::~shared_ptr() */

shared_ptr<std::iostream> * __thiscall
std::shared_ptr<std::iostream>::~shared_ptr(shared_ptr<std::iostream> *this)

{
  __shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
