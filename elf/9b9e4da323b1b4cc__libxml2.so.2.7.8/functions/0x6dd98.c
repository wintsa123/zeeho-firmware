// 功能：将调用转交给 xmlRMutexUnlock。
// 名称：xmlUnlockLibrary
// 地址：0x6dd98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlUnlockLibrary(void)

{
  xmlRMutexUnlock(0);
  return;
}
