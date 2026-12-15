// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x2e8a74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

PosixDirectory *
Aws::New<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (char *param_1,string *param_2,string *param_3)

{
  PosixDirectory *pPVar1;

  pPVar1 = New<Aws::FileSystem::PosixDirectory,std::__cxx11::string_const&,std::__cxx11::string_const&>
                     (param_1,param_2,param_3);
  return pPVar1;
}
