// 功能：HTTP 流收到响应体回调：若用户注册了 onIncomingBody，则把 aws_byte_cursor 转引用传给该 std::function。
// 名称：s_onIncomingBody
// 地址：0x3f68ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpStream::s_onIncomingBody(aws_http_stream*, aws_byte_cursor const*, void*) */

undefined4
Aws::Crt::Http::HttpStream::s_onIncomingBody
          (aws_http_stream *param_1,aws_byte_cursor *param_2,void *param_3)

{
  bool bVar1;
  int iVar2;
  HttpStream *pHVar3;

  iVar2 = std::
          __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)((int)param_3 + 4));
  bVar1 = std::function::operator_cast_to_bool((function *)(iVar2 + 0x38));
  if (bVar1) {
    iVar2 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)((int)param_3 + 4));
    pHVar3 = (HttpStream *)
             std::
             __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator*((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)((int)param_3 + 4));
    std::function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)>::operator()
              ((function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)> *)(iVar2 + 0x38),
               pHVar3,param_2);
  }
  return 0;
}
