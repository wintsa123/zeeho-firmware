// 功能：构造 GTestLog 对象。
// 名称：GTestLog
// 地址：0xa4648
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GTestLog::GTestLog(testing::internal::GTestLogSeverity, char const*, int) */

GTestLog * __thiscall
testing::internal::GTestLog::GTestLog(GTestLog *this,int param_2,char *param_3,int param_4)

{
  ostream *poVar1;
  char *pcVar2;
  internal aiStack_2c [24];
  char *local_14;

  *(int *)this = param_2;
  if (param_2 == 0) {
    local_14 = "[  INFO ]";
  }
  else if (param_2 == 1) {
    local_14 = "[WARNING]";
  }
  else if (param_2 == 2) {
    local_14 = "[ ERROR ]";
  }
  else {
    local_14 = "[ FATAL ]";
  }
  poVar1 = (ostream *)GetStream();
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,std::endl<char,std::char_traits<char>>);
  poVar1 = std::operator<<(poVar1,local_14);
  poVar1 = std::operator<<(poVar1," ");
  FormatFileLocation_abi_cxx11_(aiStack_2c,param_3,param_4);
  pcVar2 = (char *)std::__cxx11::string::c_str();
  poVar1 = std::operator<<(poVar1,pcVar2);
  std::operator<<(poVar1,": ");
  std::__cxx11::string::~string((string *)aiStack_2c);
  return this;
}
