// 功能：以当前 GMT 时间戳拼接给定日志文件名/后缀并构造日志用 shared_ptr<ostream>，返回新打开的日志流对象。
// 名称：FUN_0038fc18
// 地址：0x38fc18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Aws * FUN_0038fc18(Aws *param_1,string *param_2)

{
  char *pcVar1;
  string asStack_60 [24];
  string asStack_48 [24];
  string asStack_30 [24];
  char *local_18;
  undefined4 local_14 [2];

  Aws::Utils::DateTime::CalculateGmtTimestampAsString_abi_cxx11_((char *)asStack_30);
  std::operator+(asStack_48,param_2);
  std::operator+(asStack_60,(char *)asStack_48);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_30);
  pcVar1 = DAT_00671804;
  local_18 = (char *)std::__cxx11::string::c_str();
  local_14[0] = std::operator|(0x10,1);
  Aws::MakeShared<std::ofstream,char_const*,std::_Ios_Openmode>
            (param_1,pcVar1,&local_18,(_Ios_Openmode *)local_14);
  std::__cxx11::string::~string(asStack_60);
  return param_1;
}
