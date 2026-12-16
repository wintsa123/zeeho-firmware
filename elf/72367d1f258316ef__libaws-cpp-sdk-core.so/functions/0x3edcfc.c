// 功能：创建 STS 凭证提供器：检查配置中的提供器句柄，缺失时记录错误日志；补齐 role/session/TLS/bootstrap 等选项后调用 aws_credentials_provider_new_sts。
// 名称：CreateCredentialsProviderSTS
// 地址：0x3edcfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderSTS(Aws::Crt::Auth::CredentialsProviderSTSConfig
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderSTS
          (CredentialsProvider *this,CredentialsProviderSTSConfig *param_1,aws_allocator *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ClientBootstrap *this_00;
  undefined4 local_90;
  undefined4 uStack_8c;
  aws_allocator *local_84;
  CredentialsProviderSTSConfig *local_80;
  CredentialsProvider *local_7c;
  aws_http_proxy_options aaStack_78 [44];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined2 local_30;
  aws_http_proxy_options *local_2c;
  int *local_18;
  HttpClientConnectionProxyOptions *local_14;

  local_84 = param_2;
  local_80 = param_1;
  local_7c = this;
  bVar1 = std::operator==((shared_ptr *)param_1,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 == (int *)0x0) ||
       (iVar2 = (**(code **)(*local_18 + 4))(local_18,0x1802), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)*local_18)
                (local_18,2,0x1802,
                 "Failed to build STS credentials provider - missing required \'Provider\' configuration parameter"
                );
    }
    std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::shared_ptr
              ((_func_decltype_nullptr *)local_7c);
  }
  else {
    memset(&local_4c,0,0x34);
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)local_80);
    local_44 = (**(code **)(*piVar3 + 0xc))(piVar3);
    uVar4 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
            c_str((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                  (local_80 + 8));
    aws_byte_cursor_from_c_str(&local_90,uVar4);
    local_40 = local_90;
    uStack_3c = uStack_8c;
    uVar4 = std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
            c_str((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                  (local_80 + 0x24));
    aws_byte_cursor_from_c_str(&local_90,uVar4);
    local_38 = local_90;
    uStack_34 = uStack_8c;
    local_30 = *(undefined2 *)(local_80 + 0x40);
    if (*(int *)(local_80 + 0x44) == 0) {
      this_00 = (ClientBootstrap *)ApiHandle::GetOrCreateStaticDefaultClientBootstrap();
      local_4c = Io::ClientBootstrap::GetUnderlyingHandle(this_00);
    }
    else {
      local_4c = Io::ClientBootstrap::GetUnderlyingHandle(*(ClientBootstrap **)(local_80 + 0x44));
    }
    local_48 = Io::TlsContext::GetUnderlyingHandle((TlsContext *)(local_80 + 0x48));
    memset(aaStack_78,0,0x2c);
    iVar2 = Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::has_value
                      ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)
                       (local_80 + 0x54));
    if (iVar2 != 0) {
      local_14 = (HttpClientConnectionProxyOptions *)
                 Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::value
                           ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)
                            (local_80 + 0x54));
      Http::HttpClientConnectionProxyOptions::InitializeRawProxyOptions(local_14,aaStack_78);
      local_2c = aaStack_78;
    }
    uVar4 = aws_credentials_provider_new_sts(local_84,&local_4c);
    FUN_003ed3f8(local_7c,uVar4,local_84);
  }
  return local_7c;
}
