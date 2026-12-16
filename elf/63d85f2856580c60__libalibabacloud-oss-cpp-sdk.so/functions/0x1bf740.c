// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c3372、FUN_001bf628、allocator、std::__cxx11::string::string、FUN_001c3acc，使用字符串 " "，根据条件分支处理，返回处理结果。
// 名称：FUN_001bf740
// 地址：0x1bf740
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001bf740(string *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_50 [36];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  FUN_001c3372(auStack_50);
  iVar1 = FUN_001bf628(param_2,0);
  if (iVar1 == 0) {
    pcVar2 = "";
  }
  else {
    pcVar2 = "\n";
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,pcVar2,aaStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  FUN_001c3acc(asStack_28,auStack_50,param_2);
  std::__cxx11::string::operator+=(param_1,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::operator+=(param_1,"\n");
  FUN_001c33b4(auStack_50);
  return param_1;
}
