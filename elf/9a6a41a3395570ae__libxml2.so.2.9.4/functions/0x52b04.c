// 功能：实现 xmlMemStrdupLoc：处理相关业务逻辑；调用 strlen、xmlInitMemory、malloc、xmlMutexLock、xmlMutexUnlock，使用字符串 "%p : Strdup() Ok "，并访问全局量 DAT_000f70e0，根据条件分支处理。
// 名称：xmlMemStrdupLoc
// 地址：0x52b04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlMemStrdupLoc(char *param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  undefined4 *puVar2;
  code *pcVar3;
  char *__dest;

  sVar1 = strlen(param_1);
  if (DAT_000f70e0 == 0) {
    xmlInitMemory();
  }
  puVar2 = malloc(sVar1 + 0x19);
  if (puVar2 == (undefined4 *)0x0) {
    __dest = (char *)0x0;
  }
  else {
    puVar2[3] = sVar1 + 1;
    puVar2[4] = param_2;
    puVar2[5] = param_3;
    *puVar2 = 0x5aa5;
    puVar2[1] = 3;
    xmlMutexLock(DAT_000f70d0);
    DAT_000f70d4 = DAT_000f70d4 + sVar1 + 1;
    DAT_000f70e4 = DAT_000f70e4 + 1;
    if (DAT_000f70dc < DAT_000f70d4) {
      DAT_000f70dc = DAT_000f70d4;
    }
    DAT_000f70d8 = DAT_000f70d8 + 1;
    __dest = (char *)(puVar2 + 6);
    puVar2[2] = DAT_000f70e4;
    xmlMutexUnlock(DAT_000f70d0);
    if (puVar2[2] == DAT_000f70c8) {
      xmlMallocBreakpoint();
    }
    strcpy(__dest,param_1);
    if (DAT_000f70cc == __dest) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar2,"%p : Strdup() Ok\n",DAT_000f70cc);
      xmlMallocBreakpoint();
      return __dest;
    }
  }
  return __dest;
}
