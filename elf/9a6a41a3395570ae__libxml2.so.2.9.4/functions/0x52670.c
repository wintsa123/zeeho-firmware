// 功能：实现 xmlMemUsed：处理相关业务逻辑；调用 xmlMutexLock、xmlMutexUnlock，操作全局量 DAT_000f70d0、DAT_000f70d4，返回处理结果。
// 名称：xmlMemUsed
// 地址：0x52670
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlMemUsed(void)

{
  undefined4 uVar1;

  xmlMutexLock(DAT_000f70d0);
  uVar1 = DAT_000f70d4;
  xmlMutexUnlock(DAT_000f70d0);
  return uVar1;
}
