// 功能：实现 reset：清理、释放相关资源或注销对象；调用 __shared_ptr、swap，返回处理结果。
// 名称：reset
// 地址：0x2dc936
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::Threading::Executor, (__gnu_cxx::_Lock_policy)2>::reset() */

void __thiscall
std::__shared_ptr<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2>::reset
          (__shared_ptr<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2> *this)

{
  __shared_ptr<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2> a_Stack_10 [8];

  __shared_ptr(a_Stack_10);
  swap(a_Stack_10,(__shared_ptr *)this);
  ~__shared_ptr(a_Stack_10);
  return;
}
