// 功能：实现 xmlMemFree：清理、释放相关资源或注销对象；调用 __xmlGenericError、__xmlGenericErrorContext、Freed、xmlMallocBreakpoint、memset，使用字符串 "trying to free pointer from freed area "，并访问全局量 DAT_000d7010，根据条件分支处理。
// 名称：xmlMemFree
// 地址：0x49470
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlMemFree(void *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  if (param_1 == (void *)0xffffffff) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"trying to free pointer from freed area\n");
  }
  else {
    if (DAT_000d7010 == param_1) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"%p : Freed()\n",DAT_000d7010);
      xmlMallocBreakpoint();
    }
    if (*(int *)((int)param_1 + -0x18) == 0x5aa5) {
      if (*(int *)((int)param_1 + -0x10) == DAT_000d700c) {
        xmlMallocBreakpoint();
      }
      *(undefined4 *)((int)param_1 + -0x18) = 0xffffa55a;
      memset(param_1,-1,*(size_t *)((int)param_1 + -0xc));
      xmlMutexLock(DAT_000d7014);
      DAT_000d7018 = DAT_000d7018 - *(int *)((int)param_1 + -0xc);
      DAT_000d701c = DAT_000d701c + -1;
      xmlMutexUnlock(DAT_000d7014);
      free((void *)((int)param_1 + -0x18));
      return;
    }
    FUN_00049424((void *)((int)param_1 + -0x18));
  }
  puVar1 = (undefined4 *)__xmlGenericError();
  pcVar2 = (code *)*puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar2)(*puVar1,"xmlMemFree(%lX) error\n",param_1);
  xmlMallocBreakpoint();
  return;
}
