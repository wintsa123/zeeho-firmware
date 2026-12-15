// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x317a9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>::shared_ptr<std::allocator<Aws::Crt::Io::TlsConnectionOptions>,
   Aws::Crt::Io::TlsConnectionOptions>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Crt::Io::TlsConnectionOptions>
   >, Aws::Crt::Io::TlsConnectionOptions&&) */

shared_ptr<Aws::Crt::Io::TlsConnectionOptions> * __thiscall
std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>::
shared_ptr<std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
          (shared_ptr<Aws::Crt::Io::TlsConnectionOptions> *this,undefined4 param_2,type *param_3)

{
  TlsConnectionOptions *pTVar1;

  pTVar1 = forward<Aws::Crt::Io::TlsConnectionOptions>(param_3);
  __shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Crt::Io::TlsConnectionOptions>,Aws::Crt::Io::TlsConnectionOptions>
            ((__shared_ptr<Aws::Crt::Io::TlsConnectionOptions,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2,pTVar1);
  return this;
}
