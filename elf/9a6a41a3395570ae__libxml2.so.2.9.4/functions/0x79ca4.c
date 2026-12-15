// 功能：实现 xmlNanoFTPInit：初始化、分配或创建对象并建立所需关联；调用 getenv、xmlNanoFTPScanProxy，使用字符串 "no_proxy"，并访问全局量 DAT_000f72d0，根据条件分支处理。
// 名称：xmlNanoFTPInit
// 地址：0x79ca4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNanoFTPInit(void)

{
  char *pcVar1;

  if (DAT_000f72d0 == 0) {
    DAT_000f72d4 = 0x15;
    pcVar1 = getenv("no_proxy");
    if (((pcVar1 == (char *)0x0) || (*pcVar1 != '*')) || (pcVar1[1] != '\0')) {
      pcVar1 = getenv("ftp_proxy");
      if ((pcVar1 != (char *)0x0) || (pcVar1 = getenv("FTP_PROXY"), pcVar1 != (char *)0x0)) {
        xmlNanoFTPScanProxy();
      }
      pcVar1 = getenv("ftp_proxy_user");
      if (pcVar1 != (char *)0x0) {
        DAT_000f72c8 = (*xmlMemStrdup)();
      }
      pcVar1 = getenv("ftp_proxy_password");
      if (pcVar1 != (char *)0x0) {
        DAT_000f72cc = (*xmlMemStrdup)();
      }
      DAT_000f72d0 = 1;
      return;
    }
  }
  return;
}
