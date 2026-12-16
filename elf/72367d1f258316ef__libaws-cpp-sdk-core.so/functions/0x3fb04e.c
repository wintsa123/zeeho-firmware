// 功能：析构 ClientBootstrap 对象。
// 名称：~ClientBootstrap
// 地址：0x3fb04e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrap::~ClientBootstrap() */

ClientBootstrap * __thiscall Aws::Crt::Io::ClientBootstrap::~ClientBootstrap(ClientBootstrap *this)

{
  if (*(int *)this != 0) {
    std::
    unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
    ::release((unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
               *)(this + 8));
    aws_client_bootstrap_release(*(undefined4 *)this);
    if (this[0x14] != (ClientBootstrap)0x0) {
      std::__basic_future<void>::wait((__basic_future<void> *)(this + 0xc));
    }
  }
  std::future<void>::~future((future<void> *)(this + 0xc));
  std::
  unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
  ::~unique_ptr((unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                 *)(this + 8));
  return this;
}
