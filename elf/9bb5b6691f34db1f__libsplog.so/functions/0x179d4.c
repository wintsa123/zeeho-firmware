// 功能：LogService：读取 CfgValue。
// 名称：getCfgValue
// 地址：0x179d4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::getCfgValue(char*, char const*) */

uint __thiscall splog::LogService::getCfgValue(LogService *this,char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  uint uVar3;

  pcVar1 = strstr(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_2);
    uVar3 = (uint)(pcVar1[sVar2] == 'y');
  }
  return uVar3;
}
