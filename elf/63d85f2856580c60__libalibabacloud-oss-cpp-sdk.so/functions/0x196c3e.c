// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::fstream,void>
// 地址：0x196c3e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::iostream >::shared_ptr<std::fstream, void>(std::shared_ptr<std::fstream >
   const&) */

shared_ptr<std::iostream> * __thiscall
std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>
          (shared_ptr<std::iostream> *this,shared_ptr *param_1)

{
  __shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::fstream,void>
            ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)param_1)
  ;
  return this;
}
