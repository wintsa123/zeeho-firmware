// 功能：StringUtils::Split(const string&, char, unsigned int count)：按分隔符切分并限制最多产生 count 个片段。
// 名称：Split
// 地址：0x34be42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::Split(std::__cxx11::string const&, char, unsigned int) */

StringUtils * __thiscall
Aws::Utils::StringUtils::Split(StringUtils *this,string *param_1,char param_2,uint param_3)

{
  Split(this,param_1,param_2,param_3,0);
  return this;
}
