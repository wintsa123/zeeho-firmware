// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 getenv、xmlNewRMutex，使用字符串 "XML_DEBUG_CATALOG"，并访问全局量 DAT_000d7248，根据条件分支处理。
// 名称：FUN_0006abf8
// 地址：0x6abf8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006abf8(void)

{
  char *pcVar1;

  if (DAT_000d7248 == 0) {
    pcVar1 = getenv("XML_DEBUG_CATALOG");
    if (pcVar1 != (char *)0x0) {
      DAT_000d7244 = 1;
    }
    DAT_000d724c = xmlNewRMutex();
    DAT_000d7248 = 1;
  }
  return;
}
