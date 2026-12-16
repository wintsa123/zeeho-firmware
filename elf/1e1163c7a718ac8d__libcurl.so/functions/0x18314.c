// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_00018386，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018314
// 地址：0x18314
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00018314(undefined4 *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  char cVar2;
  char *__src;
  char *pcVar3;
  uint __n;

  __src = (char *)*param_1;
  cVar2 = *__src;
  do {
    if (cVar2 == '\0') {
LAB_00018386:
      *param_1 = __src;
      return 0x2b;
    }
    if (cVar2 != '\t' && cVar2 != ' ') {
      cVar2 = *__src;
      pcVar3 = __src;
      if (cVar2 != '\0') break;
      goto LAB_00018386;
    }
    __src = __src + 1;
    cVar2 = *__src;
  } while( true );
  while( true ) {
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar3;
    if (cVar2 == '\0') break;
    if ((cVar2 - 0x3bU & 0xfd) == 0 || (cVar2 == ' ' || cVar2 == '\t')) break;
  }
  __n = (int)pcVar3 - (int)__src;
  *param_1 = pcVar3;
  uVar1 = 0x2b;
  if (__n < param_3 && __n != 0) {
    memcpy(param_2,__src,__n);
    *(undefined1 *)((int)param_2 + __n) = 0;
    uVar1 = 0;
  }
  return uVar1;
}
