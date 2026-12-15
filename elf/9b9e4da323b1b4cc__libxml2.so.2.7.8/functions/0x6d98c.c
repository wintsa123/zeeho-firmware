// 功能：实现 xmlThrDefParserDebugEntities：输出日志或调试信息；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d7a40，返回处理结果。
// 名称：xmlThrDefParserDebugEntities
// 地址：0x6d98c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlThrDefParserDebugEntities(undefined4 param_1)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000d7a30);
  uVar1 = DAT_000d7a40;
  DAT_000d7a40 = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return uVar1;
}
