// 功能：构造 CredentialsProviderCognitoConfig 对象。
// 名称：CredentialsProviderCognitoConfig
// 地址：0x3eda00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProviderCognitoConfig::CredentialsProviderCognitoConfig() */

CredentialsProviderCognitoConfig * __thiscall
Aws::Crt::Auth::CredentialsProviderCognitoConfig::CredentialsProviderCognitoConfig
          (CredentialsProviderCognitoConfig *this)

{
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)this);
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)(this + 0x1c)
            );
  Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
  ::Optional((Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
              *)(this + 0x38));
  Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
  Optional((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
            *)(this + 0x4c));
  *(undefined4 *)(this + 0x6c) = 0;
  Io::TlsContext::TlsContext((TlsContext *)(this + 0x70));
  Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::Optional
            ((Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *)(this + 0x7c));
  return this;
}
