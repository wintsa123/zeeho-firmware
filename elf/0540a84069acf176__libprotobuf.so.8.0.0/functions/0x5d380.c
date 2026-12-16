// 功能：实现 UnescapeCEscapeString：处理相关业务逻辑；调用 google::protobuf::UnescapeCEscapeString、operator_new__、UnescapeCEscapeSequences、internal::LogMessage::LogMessage、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/stubs/strutil.cc"，根据条件分支处理，读写参数对象字段。
// 名称：UnescapeCEscapeString
// 地址：0x5d380
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnescapeCEscapeString(std::__cxx11::string const&, std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >*) */

undefined4 google::protobuf::UnescapeCEscapeString(string *param_1,string *param_2,vector *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_40 [4];
  LogMessage aLStack_3c [40];

  pcVar1 = operator_new__(*(int *)(param_1 + 4) + 1);
  uVar2 = UnescapeCEscapeSequences(*(char **)param_1,pcVar1,param_3);
  if (param_2 == (string *)0x0) {
    internal::LogMessage::LogMessage(aLStack_3c,3,"google/protobuf/stubs/strutil.cc",0x1bb);
    pLVar3 = (LogMessage *)internal::LogMessage::operator<<(aLStack_3c,"CHECK failed: dest: ");
    internal::LogFinisher::operator=(aLStack_40,pLVar3);
    internal::LogMessage::~LogMessage(aLStack_3c);
  }
  std::__cxx11::string::_M_replace((uint)param_2,0,*(char **)(param_2 + 4),(uint)pcVar1);
  operator_delete__(pcVar1);
  return uVar2;
}
