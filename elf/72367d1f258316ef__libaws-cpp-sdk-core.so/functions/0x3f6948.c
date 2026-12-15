// 功能：HTTP 流结束回调：调用注册的 onStreamComplete(std::shared_ptr<HttpStream>, int)，并把回调数据中持有的流 shared_ptr 清空以释放引用。
// 名称：s_onStreamComplete
// 地址：0x3f6948
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpStream::s_onStreamComplete(aws_http_stream*, int, void*) */

void Aws::Crt::Http::HttpStream::s_onStreamComplete
               (aws_http_stream *param_1,int param_2,void *param_3)

{
  int iVar1;
  HttpStream *pHVar2;
  shared_ptr<Aws::Crt::Http::HttpStream> *this;
  shared_ptr asStack_1c [8];
  void *local_14;

  local_14 = param_3;
  iVar1 = std::
          __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)((int)param_3 + 4));
  pHVar2 = (HttpStream *)
           std::
           __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator*((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)((int)local_14 + 4));
  std::function<void(Aws::Crt::Http::HttpStream&,int)>::operator()
            ((function<void(Aws::Crt::Http::HttpStream&,int)> *)(iVar1 + 0x48),pHVar2,param_2);
  this = (shared_ptr<Aws::Crt::Http::HttpStream> *)((int)local_14 + 4);
  std::shared_ptr<Aws::Crt::Http::HttpStream>::shared_ptr((_func_decltype_nullptr *)asStack_1c);
  std::shared_ptr<Aws::Crt::Http::HttpStream>::operator=(this,asStack_1c);
  std::shared_ptr<Aws::Crt::Http::HttpStream>::~shared_ptr
            ((shared_ptr<Aws::Crt::Http::HttpStream> *)asStack_1c);
  return;
}
