// 功能：析构 ConnectionCallbackData 对象。
// 名称：~ConnectionCallbackData
// 地址：0x3f7ad0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::ConnectionCallbackData::~ConnectionCallbackData() */

ConnectionCallbackData * __thiscall
Aws::Crt::Http::ConnectionCallbackData::~ConnectionCallbackData(ConnectionCallbackData *this)

{
  std::function<void(Aws::Crt::Http::HttpClientConnection&,int)>::~function
            ((function<void(Aws::Crt::Http::HttpClientConnection&,int)> *)(this + 0x1c));
  std::function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)>::~function
            ((function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *)
             (this + 0xc));
  std::weak_ptr<Aws::Crt::Http::HttpClientConnection>::~weak_ptr
            ((weak_ptr<Aws::Crt::Http::HttpClientConnection> *)this);
  return this;
}
