// 功能：实现 xmlThrDefSetStructuredErrorFunc：输出日志或调试信息；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000f7ac8、DAT_000f7ae8。
// 名称：xmlThrDefSetStructuredErrorFunc
// 地址：0x7ed00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlThrDefSetStructuredErrorFunc(undefined4 param_1,undefined4 param_2)

{
  xmlMutexLock(DAT_000f7ac8);
  DAT_000f7ae8 = param_2;
  DAT_000f7af0 = param_1;
  xmlMutexUnlock(DAT_000f7ac8);
  return;
}
