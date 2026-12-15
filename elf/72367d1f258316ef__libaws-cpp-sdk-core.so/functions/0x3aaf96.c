// 功能：构造 StrPair 对象。
// 名称：StrPair
// 地址：0x3aaf96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::StrPair() */

StrPair * __thiscall Aws::External::tinyxml2::StrPair::StrPair(StrPair *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return this;
}
