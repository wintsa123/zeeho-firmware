// 功能：实现 getservbyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e63964、LAB_41e14bc0，根据条件分支处理，包含循环遍历。
// 名称：getservbyname
// 地址：0x41e14b9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

servent * getservbyname(char *__name,char *__proto)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  servent *local_2c [2];

  do {
    ExclusiveAccess(0x41e63964);
    bVar3 = DAT_41e63964 == 0;
    if (!bVar3) goto LAB_41e14bc0;
    bVar3 = (bool)hasExclusiveAccess(0x41e63964);
  } while (!bVar3);
  DAT_41e63964 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e14bc0:
  if (!bVar3) {
    FUN_41dc3328();
  }
  if (DAT_41e6232c == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e63968 = 0x400;
    DAT_41e6232c = malloc(0x400);
    if (DAT_41e6232c != (char *)0x0) goto LAB_41e14bd2;
  }
  else {
    __buflen = DAT_41e63968;
LAB_41e14bd2:
    while (iVar2 = getservbyname_r(__name,__proto,(servent *)&DAT_41e6396c,DAT_41e6232c,__buflen,
                                   local_2c), __ptr = DAT_41e6232c, iVar2 == 0x22) {
      __buflen = DAT_41e63968 << 1;
      DAT_41e63968 = __buflen;
      pcVar1 = realloc(DAT_41e6232c,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e6232c = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e14c52;
      }
      DAT_41e6232c = pcVar1;
    }
    if (DAT_41e6232c != (char *)0x0) goto LAB_41e14c16;
  }
LAB_41e14c52:
  local_2c[0] = (servent *)0x0;
LAB_41e14c16:
  iVar2 = DAT_41e63964;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63964);
    bVar3 = (bool)hasExclusiveAccess(0x41e63964);
  } while (!bVar3);
  DAT_41e63964 = 0;
  if (iVar2 < 2) {
    return local_2c[0];
  }
  FUN_41d88d10(&DAT_41e63964,0x81,1);
  return local_2c[0];
}
