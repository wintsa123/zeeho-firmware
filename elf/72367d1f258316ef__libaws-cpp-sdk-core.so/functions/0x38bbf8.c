// 功能：执行系统命令（popen/fgets 风格）并收集标准输出为字符串，用于获取 OS 版本信息。
// 名称：GetSysCommandOutput[abi:cxx11]
// 地址：0x38bbf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::OSVersionInfo::GetSysCommandOutput[abi:cxx11](char const*) */

OSVersionInfo * __thiscall
Aws::OSVersionInfo::GetSysCommandOutput_abi_cxx11_(OSVersionInfo *this,char *param_1)

{
  int iVar1;
  char *pcVar2;
  char acStack_128 [256];
  string asStack_28 [24];
  FILE *local_10;
  undefined4 local_c;

  std::__cxx11::string::string(asStack_28);
  local_c = 0x100;
  local_10 = popen(param_1,"r");
  if (local_10 == (FILE *)0x0) {
    std::__cxx11::string::string((string *)this);
  }
  else {
    while (iVar1 = feof(local_10), iVar1 == 0) {
      pcVar2 = fgets(acStack_128,0x100,local_10);
      if (pcVar2 != (char *)0x0) {
        std::__cxx11::string::append((char *)asStack_28);
      }
    }
    pclose(local_10);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::Trim_abi_cxx11_((StringUtils *)this,pcVar2);
  }
  std::__cxx11::string::~string(asStack_28);
  return this;
}
