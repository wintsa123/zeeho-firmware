// 功能：调用 GetSysCommandOutput 获取 uname 等架构信息，去除空白后返回运行架构字符串。
// 名称：ComputeOSVersionArch[abi:cxx11]
// 地址：0x38bd84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::OSVersionInfo::ComputeOSVersionArch[abi:cxx11]() */

OSVersionInfo * __thiscall Aws::OSVersionInfo::ComputeOSVersionArch_abi_cxx11_(OSVersionInfo *this)

{
  stringstream asStack_268 [8];
  ostream aoStack_260 [200];
  utsname uStack_198;
  allocator aaStack_10 [4];
  int local_c;

  local_c = uname(&uStack_198);
  if (local_c < 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
    std::__cxx11::stringstream::stringstream(asStack_268);
    std::operator<<(aoStack_260,uStack_198.machine);
    std::__cxx11::stringstream::str();
    std::__cxx11::stringstream::~stringstream(asStack_268);
  }
  return this;
}
