// 功能：实现 xmlInitParser：初始化、分配或创建对象并建立所需关联；调用 block、__xmlGlobalInitMutexLock、xmlInitThreads、xmlInitGlobals、__xmlGenericError，操作全局量 DAT_000d6e10，根据条件分支处理。
// 名称：xmlInitParser
// 地址：0x3f5a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006dcfc) */

void xmlInitParser(void)

{
  undefined4 *puVar1;
  int *piVar2;

  if (DAT_000d6e10 != 0) {
    return;
  }
  __xmlGlobalInitMutexLock();
  if (DAT_000d6e10 == 0) {
    xmlInitThreads();
    xmlInitGlobals();
    puVar1 = (undefined4 *)__xmlGenericError();
    if (((code *)*puVar1 == xmlGenericErrorDefaultFunc) ||
       (piVar2 = (int *)__xmlGenericError(), *piVar2 == 0)) {
      initGenericErrorDefaultFunc(0);
    }
    xmlInitMemory();
    xmlInitCharEncodingHandlers();
    xmlDefaultSAXHandlerInit();
    xmlRegisterDefaultInputCallbacks();
    xmlRegisterDefaultOutputCallbacks();
    htmlInitAutoClose();
    htmlDefaultSAXHandlerInit();
    xmlXPathInit();
    DAT_000d6e10 = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)0xd7ab0);
  return;
}
