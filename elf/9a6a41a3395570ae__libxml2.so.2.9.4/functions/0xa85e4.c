// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "vsnprintf failed ! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a85e4
// 地址：0xa85e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_000a85e4(char *param_1,__gnuc_va_list param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t __maxlen;
  code *pcVar6;
  char *__s;

  __maxlen = 0;
  __s = (char *)0x0;
  while( true ) {
    iVar4 = vsnprintf(__s,__maxlen,param_1,param_2);
    if (iVar4 < 0) {
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar6)(*puVar5,"vsnprintf failed !\n");
      if (__s == (char *)0x0) {
        return (char *)0x0;
      }
      (*xmlFree)(__s);
      return (char *)0x0;
    }
    bVar1 = __maxlen == 64000;
    bVar2 = iVar4 < (int)__maxlen;
    __maxlen = iVar4 + 1;
    if (bVar2 || bVar1) break;
    if (63999 < iVar4) {
      __maxlen = 64000;
    }
    pcVar3 = (char *)(*xmlRealloc)(__s,__maxlen);
    if (pcVar3 == (char *)0x0) {
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar6)(*puVar5,"xmlRealloc failed !\n");
      if (__s == (char *)0x0) {
        return (char *)0x0;
      }
      (*xmlFree)(__s);
      return (char *)0x0;
    }
    __s = pcVar3;
  }
  return __s;
}
