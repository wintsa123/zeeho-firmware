// 功能：实现 xmlThrDefSetStructuredErrorFunc：输出日志或调试信息；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000d7a30、DAT_000d7a50。
// 名称：xmlThrDefSetStructuredErrorFunc
// 地址：0x6d418
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlThrDefSetStructuredErrorFunc(undefined4 param_1,undefined4 param_2)

{
  xmlMutexLock(DAT_000d7a30);
  DAT_000d7a50 = param_2;
  DAT_000d7a58 = param_1;
  xmlMutexUnlock(DAT_000d7a30);
  return;
}
