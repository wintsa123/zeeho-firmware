// 功能：解析配置项标识符：要求首字符属于允许字符集并逐字符扫描到分隔符，标识符缺失或空白/右括号位置异常时记录错误并返回失败。
// 名称：ParseIdentifier
// 地址：0x3a8888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ConfigFileProfileFSM::ParseIdentifier(std::__cxx11::string const&, unsigned int,
   std::__cxx11::string&) */

string * Aws::Config::ConfigFileProfileFSM::ParseIdentifier
                   (string *param_1,uint param_2,string *param_3)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  uint in_r3;
  string *in_stack_00000000;
  string asStack_6c [24];
  string asStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  uint local_18;
  int local_14;
  undefined1 auStack_10 [4];

  local_14 = 0;
  local_18 = in_r3;
  while (uVar2 = std::__cxx11::string::length(), local_18 < uVar2) {
    pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_3);
    pcVar3 = std::find<char_const*,char>
                       ("%+-./0123456789:@ABCDEFGHIJKLMNOPQRSTUVWXYZ_abcdefghijklmnopqrstuvwxyz","",
                        pcVar3);
    if (pcVar3 == "") break;
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"\t ",aaStack_24);
  std::operator+(asStack_54,(char)auStack_10 + -0x2c);
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  if (local_14 == 0) {
    std::__cxx11::string::operator=(in_stack_00000000,"identifier is missing");
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    goto LAB_003a8a0a;
  }
  uVar2 = std::__cxx11::string::size();
  if (local_18 < uVar2) {
    pbVar4 = (byte *)std::__cxx11::string::operator[]((uint)param_3);
    iVar5 = std::__cxx11::string::find((char)asStack_54,(uint)*pbVar4);
    if (iVar5 == -1) goto LAB_003a89a6;
    bVar1 = false;
  }
  else {
LAB_003a89a6:
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::string::operator=
              (in_stack_00000000,
               "a blank space character or closing bracket is expected after Identifier");
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  else {
    std::__cxx11::string::substr((uint)asStack_6c,(uint)param_3);
    std::__cxx11::string::string(param_1,asStack_6c);
    std::__cxx11::string::~string(asStack_6c);
  }
LAB_003a8a0a:
  std::__cxx11::string::~string(asStack_54);
  return param_1;
}
