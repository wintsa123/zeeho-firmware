// 功能：DeepCopyDirectory 逐项复制回调：对 FileType::File 项用 FileSystem::Join 拼出目标路径，分别打开 ofstream/ifstream 并用 streambuf 迭代器复制文件内容，目录项跳过。
// 名称：Join
// 地址：0x341940
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::Join(char, std::__cxx11::string const&, std::__cxx11::string const&) */

FileSystem * __thiscall
Aws::FileSystem::Join(FileSystem *this,char param_1,string *param_2,string *param_3)

{
  char cVar1;
  char *pcVar2;
  stringstream asStack_110 [8];
  ostream aoStack_108 [200];
  string asStack_40 [24];
  string asStack_28 [28];

  std::__cxx11::stringstream::stringstream(asStack_110);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    pcVar2 = (char *)std::__cxx11::string::back();
    if (param_1 == *pcVar2) {
      std::__cxx11::string::length();
      std::__cxx11::string::substr((uint)asStack_40,(uint)param_2);
      std::operator<<(aoStack_108,asStack_40);
      std::__cxx11::string::~string(asStack_40);
    }
    else {
      std::operator<<(aoStack_108,param_2);
    }
  }
  std::operator<<(aoStack_108,param_1);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    pcVar2 = (char *)std::__cxx11::string::front();
    if (param_1 == *pcVar2) {
      std::__cxx11::string::substr((uint)asStack_28,(uint)param_3);
      std::operator<<(aoStack_108,asStack_28);
      std::__cxx11::string::~string(asStack_28);
    }
    else {
      std::operator<<(aoStack_108,param_3);
    }
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_110);
  return this;
}
