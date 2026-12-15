// 功能：HTTP 头块结束回调：若用户注册了 onIncomingHeaderBlockDone，则以 HttpStream 与 header_block 参数调用。
// 名称：s_onIncomingHeaderBlockDone
// 地址：0x3f6894
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpStream::s_onIncomingHeaderBlockDone(aws_http_stream*, aws_http_header_block,
   void*) */

undefined4
Aws::Crt::Http::HttpStream::s_onIncomingHeaderBlockDone
          (undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = std::
          __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(param_3 + 4));
  bVar1 = std::function::operator_cast_to_bool((function *)(iVar2 + 0x28));
  if (bVar1) {
    iVar2 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(param_3 + 4));
    uVar3 = std::
            __shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*((__shared_ptr_access<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(param_3 + 4));
    std::function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)>::operator()
              ((function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *)(iVar2 + 0x28),
               uVar3,param_2);
  }
  return 0;
}
