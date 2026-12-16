// 功能：构造 EClogEnvironment 对象。
// 名称：EClogEnvironment
// 地址：0x1857e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::EClogEnvironment::EClogEnvironment() */

EClogEnvironment * __thiscall
CarbitECSDK::EClogEnvironment::EClogEnvironment(EClogEnvironment *this)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;

  pcVar1 = getenv("ECLOG_MODULE");
  if (pcVar1 != (char *)0x0) {
    DAT_00362014 = strtol(pcVar1,(char **)0x0,10);
  }
  pcVar1 = getenv("ECLOG_LEVEL");
  if (pcVar1 != (char *)0x0) {
    DAT_00362018 = strtol(pcVar1,(char **)0x0,10);
  }
  pcVar1 = getenv("ECLOG_OUTPUT");
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,"1"), iVar2 == 0)) {
    DAT_0036efc8 = 1;
    pcVar1 = getenv("ECLOG_DIRECTORY");
    if (pcVar1 != (char *)0x0) {
      sVar3 = strlen(pcVar1);
      std::__cxx11::string::_M_replace((string *)&DAT_0036efd0,0,DAT_0036efd4,pcVar1,sVar3);
      return this;
    }
  }
  return this;
}
