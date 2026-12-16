// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000676a8、memset、xmlParseURIRaw、xmlFreeURI，使用字符串 "allocating context"，根据条件分支处理，返回处理结果。
// 名称：FUN_00067a68
// 地址：0x67a68
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00067a68(int param_1)

{
  code *pcVar1;
  undefined4 *__s;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;

  __s = (undefined4 *)(*xmlMalloc)(0x5c);
  if (__s == (undefined4 *)0x0) {
    FUN_000676a8("allocating context");
  }
  else {
    memset(__s,0,0x5c);
    __s[2] = 0x50;
    __s[0xf] = 0;
    __s[5] = 0xffffffff;
    __s[0x11] = 0xffffffff;
    if ((param_1 != 0) && (piVar2 = (int *)xmlParseURIRaw(param_1,1), piVar2 != (int *)0x0)) {
      if ((*piVar2 != 0) && (piVar2[3] != 0)) {
        uVar3 = (*xmlMemStrdup)();
        pcVar1 = xmlMemStrdup;
        *__s = uVar3;
        uVar3 = (*pcVar1)(piVar2[3]);
        pcVar1 = xmlMemStrdup;
        __s[1] = uVar3;
        pcVar4 = (char *)piVar2[6];
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "/";
        }
        uVar3 = (*pcVar1)(pcVar4);
        __s[3] = uVar3;
        if (piVar2[7] != 0) {
          uVar3 = (*xmlMemStrdup)();
          __s[4] = uVar3;
        }
        if (piVar2[5] != 0) {
          __s[2] = piVar2[5];
        }
      }
      xmlFreeURI(piVar2);
    }
  }
  return __s;
}
