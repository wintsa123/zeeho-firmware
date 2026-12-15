// 功能：StringUtils::SplitOnLine(const string&)：用 stringstream 逐行读取输入，把每个非空行 push_back 到结果 vector 并返回。
// 名称：SplitOnLine
// 地址：0x34c1ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::SplitOnLine(std::__cxx11::string const&) */

StringUtils * __thiscall Aws::Utils::StringUtils::SplitOnLine(StringUtils *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  istream *piVar3;
  int iVar4;
  string asStack_f0 [24];
  stringstream asStack_d8 [208];

  uVar2 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_d8,param_1,uVar2);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  std::__cxx11::string::string(asStack_f0);
  while( true ) {
    piVar3 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                       ((istream *)asStack_d8,asStack_f0);
    bVar1 = std::ios::operator_cast_to_bool((ios *)(piVar3 + *(int *)(*(int *)piVar3 + -0xc)));
    if (!bVar1) break;
    iVar4 = std::__cxx11::string::size();
    if (iVar4 != 0) {
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
                 asStack_f0);
    }
  }
  std::__cxx11::string::~string(asStack_f0);
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return this;
}
