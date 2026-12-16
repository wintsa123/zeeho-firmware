// 功能：实现 xmlNanoHTTPInit：初始化、分配或创建对象并建立所需关联；调用 getenv、xmlNanoHTTPScanProxy，使用字符串 "no_proxy"，并访问全局量 DAT_000d71fc，根据条件分支处理。
// 名称：xmlNanoHTTPInit
// 地址：0x67e70
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNanoHTTPInit(void)

{
  char *pcVar1;

  if (DAT_000d71fc == 0) {
    if (DAT_000d71f8 == 0) {
      DAT_000d7200 = 0x50;
      pcVar1 = getenv("no_proxy");
      if ((((pcVar1 == (char *)0x0) || (*pcVar1 != '*')) || (pcVar1[1] != '\0')) &&
         ((pcVar1 = getenv("http_proxy"), pcVar1 != (char *)0x0 ||
          (pcVar1 = getenv("HTTP_PROXY"), pcVar1 != (char *)0x0)))) {
        xmlNanoHTTPScanProxy();
      }
    }
    DAT_000d71fc = 1;
  }
  return;
}
