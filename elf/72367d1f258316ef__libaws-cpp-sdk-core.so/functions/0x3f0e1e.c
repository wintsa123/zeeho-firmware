// 功能：给 weak_ptr<ICredentialsProvider> 赋新观察目标：调用 use_count 判空，若当前无强引用则写入裸指针并把 __shared_count 复制到弱计数。
// 名称：_M_assign
// 地址：0x3f0e1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::_M_assign(Aws::Crt::Auth::ICredentialsProvider*,
   std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&) */

void __thiscall
std::__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2>::_M_assign
          (__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this,
          ICredentialsProvider *param_1,__shared_count *param_2)

{
  int iVar1;

  iVar1 = use_count(this);
  if (iVar1 == 0) {
    *(ICredentialsProvider **)this = param_1;
    __weak_count<(__gnu_cxx::_Lock_policy)2>::operator=
              ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),param_2);
  }
  return;
}
