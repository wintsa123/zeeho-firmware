// 功能：StringUtils::Split(const string&, char, SplitOptions)：带选项切分字符串，根据选项决定空片段处理方式后委托四参数实现。
// 名称：Split
// 地址：0x34be18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::Split(std::__cxx11::string const&, char,
   Aws::Utils::StringUtils::SplitOptions) */

StringUtils * __thiscall
Aws::Utils::StringUtils::Split
          (StringUtils *this,undefined4 param_1,undefined1 param_2,undefined4 param_4)

{
  Split(this,param_1,param_2,0xffffffff,param_4);
  return this;
}
