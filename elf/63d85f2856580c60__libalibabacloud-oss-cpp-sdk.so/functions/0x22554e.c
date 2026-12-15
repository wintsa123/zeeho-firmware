// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::length、std::__cxx11::string::c_str、access，操作全局量 LAB_00225590，根据条件分支处理，返回处理结果。
// 名称：FUN_0022554e
// 地址：0x22554e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022554e(string *param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;

  std::__cxx11::string::length();
  pcVar2 = (char *)std::__cxx11::string::operator[]((uint)param_1);
  if (*pcVar2 != '/') {
    std::__cxx11::string::length();
    pcVar2 = (char *)std::__cxx11::string::operator[]((uint)param_1);
    if (*pcVar2 != '/') {
      bVar1 = true;
      goto LAB_00225590;
    }
  }
  bVar1 = false;
LAB_00225590:
  if (bVar1) {
    std::__cxx11::string::operator+=(param_1,'/');
  }
  pcVar2 = (char *)std::__cxx11::string::c_str();
  iVar3 = access(pcVar2,0);
  return iVar3 == 0;
}
