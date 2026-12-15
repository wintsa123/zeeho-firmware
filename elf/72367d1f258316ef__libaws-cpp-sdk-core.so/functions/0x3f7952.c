// 功能：析构 enable_shared_from_this 对象。
// 名称：~enable_shared_from_this
// 地址：0x3f7952
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_shared_from_this<Aws::Crt::Http::HttpClientConnection>::~enable_shared_from_this() */

enable_shared_from_this<Aws::Crt::Http::HttpClientConnection> * __thiscall
std::enable_shared_from_this<Aws::Crt::Http::HttpClientConnection>::~enable_shared_from_this
          (enable_shared_from_this<Aws::Crt::Http::HttpClientConnection> *this)

{
  weak_ptr<Aws::Crt::Http::HttpClientConnection>::~weak_ptr
            ((weak_ptr<Aws::Crt::Http::HttpClientConnection> *)this);
  return this;
}
