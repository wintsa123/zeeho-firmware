// 功能：实现 xmlGetGlobalState：查询、读取或获取所需数据；调用 pthread_once、pthread_getspecific、malloc、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlGetGlobalState: out of memory "，并访问全局量 DAT_000d66c0，根据条件分支处理。
// 名称：xmlGetGlobalState
// 地址：0x6dd0e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlGetGlobalState(void)

{
  void *__s;
  undefined4 *puVar1;
  code *pcVar2;

  __s = (void *)0x0;
  if (DAT_000d66c0 != 0) {
    pthread_once((pthread_once_t *)&DAT_000d7ac8,FUN_0006db28 + 1);
    __s = pthread_getspecific(DAT_000d7aa8);
    if (__s == (void *)0x0) {
      __s = malloc(0x204);
      if (__s == (void *)0x0) {
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar2 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar2)(*puVar1,"xmlGetGlobalState: out of memory\n");
      }
      else {
        memset(__s,0,0x204);
        xmlInitializeGlobalState(__s);
        pthread_setspecific(DAT_000d7aa8,__s);
      }
    }
  }
  return __s;
}
