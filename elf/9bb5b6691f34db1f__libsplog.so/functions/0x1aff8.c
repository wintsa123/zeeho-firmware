// 功能：LogService：设置 LogFormat。
// 名称：setLogFormat
// 地址：0x1aff8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::setLogFormat(char const*) */

undefined4 __thiscall splog::LogService::setLogFormat(LogService *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = formatFromString(this,param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    android_log_setPrintFormat(*(undefined4 *)(this + 0x40),iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
