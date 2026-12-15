// 功能：客户端连接建立回调：错误码为 0 时用 allocator 构造 shared_ptr<UnmanagedConnection>，成功则调用 setup 回调并把连接弱引用存入回调数据；失败则释放底层连接并回传错误码。
// 名称：s_onClientConnectionSetup
// 地址：0x3f5ff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::s_onClientConnectionSetup(aws_http_connection*, int, void*)
    */

void Aws::Crt::Http::HttpClientConnection::s_onClientConnectionSetup
               (aws_http_connection *param_1,int param_2,void *param_3)

{
  bool bVar1;
  type *ptVar2;
  function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *pfVar3;
  int local_38;
  aws_http_connection *local_34;
  StlAllocator aSStack_30 [8];
  StlAllocator<Aws::Crt::Http::UnmanagedConnection> aSStack_28 [4];
  shared_ptr<Aws::Crt::Http::HttpClientConnection> asStack_24 [8];
  shared_ptr asStack_1c [8];
  weak_ptr<Aws::Crt::Http::HttpClientConnection> *local_14;

  local_38 = param_2;
  local_34 = param_1;
  local_14 = param_3;
  if (param_2 == 0) {
    StlAllocator<Aws::Crt::Http::UnmanagedConnection>::StlAllocator(aSStack_28);
    std::
    allocate_shared<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
              (aSStack_30,(aws_http_connection **)aSStack_28,(aws_allocator **)&local_34);
    StlAllocator<Aws::Crt::Http::UnmanagedConnection>::~StlAllocator(aSStack_28);
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)aSStack_30);
    if (!bVar1) {
      aws_http_connection_release(local_34);
      local_38 = aws_last_error();
    }
    else {
      std::weak_ptr<Aws::Crt::Http::HttpClientConnection>::operator=
                (local_14,(shared_ptr *)aSStack_30);
      pfVar3 = (function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *)
               (local_14 + 0xc);
      ptVar2 = std::move<std::shared_ptr<Aws::Crt::Http::UnmanagedConnection>&>
                         ((shared_ptr *)aSStack_30);
      std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::
      shared_ptr<Aws::Crt::Http::UnmanagedConnection,void>(asStack_24,(shared_ptr *)ptVar2);
      std::function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)>::
      operator()(pfVar3,(shared_ptr *)asStack_24,0);
      std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::~shared_ptr(asStack_24);
    }
    std::shared_ptr<Aws::Crt::Http::UnmanagedConnection>::~shared_ptr
              ((shared_ptr<Aws::Crt::Http::UnmanagedConnection> *)aSStack_30);
    if (bVar1) {
      return;
    }
  }
  pfVar3 = (function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *)
           (local_14 + 0xc);
  std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::shared_ptr
            ((_func_decltype_nullptr *)asStack_1c);
  std::function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)>::operator()
            (pfVar3,asStack_1c,local_38);
  std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::~shared_ptr
            ((shared_ptr<Aws::Crt::Http::HttpClientConnection> *)asStack_1c);
  Delete<Aws::Crt::Http::ConnectionCallbackData>
            ((ConnectionCallbackData *)local_14,*(aws_allocator **)(local_14 + 8));
  return;
}
