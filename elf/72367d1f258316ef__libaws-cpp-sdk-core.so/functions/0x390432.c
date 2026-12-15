// 功能：组装格式化日志行头：按级别取前缀，追加 GMT 时间戳、线程 id、源文件名与行号，预留总长度后返回拼接结果。
// 名称：FUN_00390432
// 地址：0x390432
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_00390432(string *param_1,undefined4 param_2,char *param_3,int param_4)

{
  size_t sVar1;
  char *pcVar2;
  string asStack_28 [24];
  undefined1 auStack_10 [4];
  int local_c;

  std::__cxx11::string::string(param_1);
  sVar1 = strlen(param_3);
  local_c = param_4 + sVar1 + 0x36;
  std::__cxx11::string::reserve((uint)param_1);
  pcVar2 = (char *)FUN_003901e6(param_2);
  std::__cxx11::string::operator=(param_1,pcVar2);
  FUN_00390288(param_1);
  std::__cxx11::string::operator+=(param_1,' ');
  std::__cxx11::string::operator+=(param_1,param_3);
  std::__cxx11::string::operator+=(param_1," [");
  FUN_003903e8(asStack_28,auStack_10);
  std::__cxx11::string::operator+=(param_1,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::operator+=(param_1,"] ");
  return param_1;
}
