// 功能：析构 __shared_ptr 对象。
// 名称：~__shared_ptr
// 地址：0x17bf86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const,
   (__gnu_cxx::_Lock_policy)2>::~__shared_ptr() */

__shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const,(__gnu_cxx::_Lock_policy)2>::
~__shared_ptr(__shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const,(__gnu_cxx::_Lock_policy)2>
              *this)

{
  __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  return this;
}
