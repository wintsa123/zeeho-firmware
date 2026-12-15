// 功能：通过过程链接表转发对 syslog 的调用。
// 名称：syslog
// 地址：0x18c50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
  syslog(__pri,__fmt);
  return;
}
