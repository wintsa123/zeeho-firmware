// 功能：StringUtils::SplitWithSpaces(const string&, char)：循环查找分隔符并用 substr 取出片段、erase 已处理部分，按空片段过滤后返回保留内部空格的切分结果。
// 名称：SplitWithSpaces
// 地址：0x34c0f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::SplitWithSpaces(std::__cxx11::string const&, char) */

StringUtils * __thiscall
Aws::Utils::StringUtils::SplitWithSpaces(StringUtils *this,string *param_1,char param_2)

{
  char cVar1;
  string asStack_3c [24];
  string asStack_24 [24];
  int local_c;

  local_c = 0;
  std::__cxx11::string::string(asStack_3c,param_1);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  while (local_c = std::__cxx11::string::find((char)asStack_3c,(uint)(byte)param_2), local_c != -1)
  {
    std::__cxx11::string::substr((uint)asStack_24,(uint)asStack_3c);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
    emplace_back<std::__cxx11::string>
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,asStack_24)
    ;
    std::__cxx11::string::~string(asStack_24);
    std::__cxx11::string::erase((uint)asStack_3c,0);
  }
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
    emplace_back<std::__cxx11::string&>
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,asStack_3c)
    ;
  }
  std::__cxx11::string::~string(asStack_3c);
  return this;
}
