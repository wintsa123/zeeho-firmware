// 功能：析构 AwsSigningConfig 对象。
// 名称：~AwsSigningConfig
// 地址：0x3f1894
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::~AwsSigningConfig() */

AwsSigningConfig * __thiscall
Aws::Crt::Auth::AwsSigningConfig::~AwsSigningConfig(AwsSigningConfig *this)

{
  *(undefined ***)this = &PTR__AwsSigningConfig_006603a8;
  *(undefined4 *)(this + 4) = 0;
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
  ~basic_string((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                (this + 0x100));
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
  ~basic_string((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                (this + 0xe4));
  std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
  ~basic_string((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                (this + 200));
  std::shared_ptr<Aws::Crt::Auth::Credentials>::~shared_ptr
            ((shared_ptr<Aws::Crt::Auth::Credentials> *)(this + 0x10));
  std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Crt::Auth::ICredentialsProvider> *)(this + 8));
  ISigningConfig::~ISigningConfig((ISigningConfig *)this);
  return this;
}
