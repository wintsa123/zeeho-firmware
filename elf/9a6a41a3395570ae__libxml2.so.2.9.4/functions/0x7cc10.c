// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 getenv、xmlNewRMutex，使用字符串 "XML_DEBUG_CATALOG"，并访问全局量 DAT_000f72dc，根据条件分支处理。
// 名称：FUN_0007cc10
// 地址：0x7cc10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007cc10(void)

{
  char *pcVar1;

  pcVar1 = getenv("XML_DEBUG_CATALOG");
  if (pcVar1 != (char *)0x0) {
    DAT_000f72dc = 1;
  }
  DAT_000f72e0 = xmlNewRMutex();
  DAT_000f72e4 = 1;
  return;
}
