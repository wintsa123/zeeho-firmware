// 功能：构造 ConnectionCallbackData 对象。
// 名称：ConnectionCallbackData
// 地址：0x3f7626
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::ConnectionCallbackData::ConnectionCallbackData(aws_allocator*) */

ConnectionCallbackData * __thiscall
Aws::Crt::Http::ConnectionCallbackData::ConnectionCallbackData
          (ConnectionCallbackData *this,aws_allocator *param_1)

{
  std::weak_ptr<Aws::Crt::Http::HttpClientConnection>::weak_ptr
            ((weak_ptr<Aws::Crt::Http::HttpClientConnection> *)this);
  *(aws_allocator **)(this + 8) = param_1;
  std::function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)>::function
            ((function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *)
             (this + 0xc));
  std::function<void(Aws::Crt::Http::HttpClientConnection&,int)>::function
            ((function<void(Aws::Crt::Http::HttpClientConnection&,int)> *)(this + 0x1c));
  return this;
}
