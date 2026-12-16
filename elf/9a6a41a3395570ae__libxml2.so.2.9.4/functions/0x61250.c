// 功能：实现 htmlReadMemory：查询、读取或获取所需数据；调用 xmlInitParser、xmlCreateMemoryParserCtxt、htmlDefaultSAXHandlerInit、__htmlDefaultSAXHandler、memcpy，根据条件分支处理。
// 名称：htmlReadMemory
// 地址：0x61250
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlReadMemory(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  undefined4 *puVar1;
  void *__src;
  void *__dest;

  xmlInitParser();
  puVar1 = (undefined4 *)xmlCreateMemoryParserCtxt(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  htmlDefaultSAXHandlerInit();
  __dest = (void *)*puVar1;
  if (__dest != (void *)0x0) {
    __src = (void *)__htmlDefaultSAXHandler();
    memcpy(__dest,__src,0x70);
  }
  FUN_00061144(puVar1,param_3,param_4,param_5);
  return;
}
