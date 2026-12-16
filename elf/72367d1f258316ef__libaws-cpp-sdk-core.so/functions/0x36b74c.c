// 功能：Auth 的 GetConfigProfileName 实现：读取 AWS_PROFILE 环境变量作为配置档名称，未设置或为空时返回 default。
// 名称：GetConfigProfileName[abi:cxx11]
// 地址：0x36b74c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GetConfigProfileName[abi:cxx11]() */

Auth * __thiscall Aws::Auth::GetConfigProfileName_abi_cxx11_(Auth *this)

{
  int iVar1;
  Environment aEStack_3c [24];
  Environment aEStack_24 [24];
  allocator aaStack_c [4];

  Environment::GetEnv_abi_cxx11_(aEStack_3c,"AWS_DEFAULT_PROFILE");
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 != 0) {
    Environment::GetEnv_abi_cxx11_(aEStack_24,"AWS_PROFILE");
    std::__cxx11::string::operator=((string *)aEStack_3c,(string *)aEStack_24);
    std::__cxx11::string::~string((string *)aEStack_24);
  }
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    std::__cxx11::string::string((string *)this,(string *)aEStack_3c);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"default",aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  std::__cxx11::string::~string((string *)aEStack_3c);
  return this;
}
