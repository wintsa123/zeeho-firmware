// 功能：构造 FStreamWithFileName 对象。
// 名称：FStreamWithFileName
// 地址：0x34deb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::FStreamWithFileName::FStreamWithFileName(std::__cxx11::string const&,
   std::_Ios_Openmode) */

FStreamWithFileName * __thiscall
Aws::Utils::FStreamWithFileName::FStreamWithFileName
          (FStreamWithFileName *this,undefined4 *param_1,string *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::c_str();
  std::fstream::fstream((fstream *)this,param_1 + 1,uVar1,param_4);
  *(undefined4 *)this = *param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = param_1[0xb];
  *(undefined4 *)(this + 8) = param_1[0xc];
  std::__cxx11::string::string((string *)(this + 0x94),param_3);
  return this;
}
