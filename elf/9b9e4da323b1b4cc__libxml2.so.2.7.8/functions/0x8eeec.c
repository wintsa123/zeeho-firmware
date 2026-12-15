// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "vsnprintf failed ! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008eeec
// 地址：0x8eeec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_0008eeec(char *param_1,__gnuc_va_list param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *__s;
  size_t __maxlen;
  code *pcVar4;
  char *pcVar5;
  __gnuc_va_list pvVar6;

  __maxlen = 0;
  __s = (char *)0x0;
  pcVar5 = param_1;
  while( true ) {
    pvVar6 = param_2;
    iVar1 = vsnprintf(__s,__maxlen,param_1,param_2);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar2,"vsnprintf failed !\n");
      if (__s != (char *)0x0) {
        (*xmlFree)(__s);
      }
      return (char *)0x0;
    }
    if (iVar1 < (int)__maxlen) {
      return __s;
    }
    if (__maxlen == 64000) {
      return __s;
    }
    if (iVar1 < 64000) {
      __maxlen = iVar1 + 1;
    }
    else {
      __maxlen = 64000;
    }
    pcVar3 = (char *)(*xmlRealloc)(__s,__maxlen,iVar1,xmlRealloc,pcVar5,pvVar6,param_3);
    if (pcVar3 == (char *)0x0) break;
    __s = pcVar3;
  }
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar4 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar4)(*puVar2,"xmlRealloc failed !\n");
  if (__s == (char *)0x0) {
    return (char *)0x0;
  }
  (*xmlFree)(__s);
  return (char *)0x0;
}
