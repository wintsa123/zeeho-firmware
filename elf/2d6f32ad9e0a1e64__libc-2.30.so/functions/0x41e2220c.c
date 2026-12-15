// 功能：实现 getrpcbyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e64110、LAB_41e2222e，根据条件分支处理，包含循环遍历。
// 名称：getrpcbyname
// 地址：0x41e2220c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

rpcent * getrpcbyname(char *__name)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  rpcent *local_24;

  do {
    ExclusiveAccess(0x41e64110);
    bVar3 = DAT_41e64110 == 0;
    if (!bVar3) goto LAB_41e2222e;
    bVar3 = (bool)hasExclusiveAccess(0x41e64110);
  } while (!bVar3);
  DAT_41e64110 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e2222e:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e64110);
  }
  if (DAT_41e62358 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e64114 = 0x400;
    DAT_41e62358 = malloc(0x400);
    if (DAT_41e62358 != (char *)0x0) goto LAB_41e22240;
  }
  else {
    __buflen = DAT_41e64114;
LAB_41e22240:
    while (iVar2 = getrpcbyname_r(__name,(rpcent *)&DAT_41e64118,DAT_41e62358,__buflen,&local_24),
          __ptr = DAT_41e62358, iVar2 == 0x22) {
      __buflen = DAT_41e64114 << 1;
      DAT_41e64114 = __buflen;
      pcVar1 = realloc(DAT_41e62358,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e62358 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e222c0;
      }
      DAT_41e62358 = pcVar1;
    }
    if (DAT_41e62358 != (char *)0x0) goto LAB_41e22284;
  }
LAB_41e222c0:
  local_24 = (rpcent *)0x0;
LAB_41e22284:
  iVar2 = DAT_41e64110;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e64110);
    bVar3 = (bool)hasExclusiveAccess(0x41e64110);
  } while (!bVar3);
  DAT_41e64110 = 0;
  if (iVar2 < 2) {
    return local_24;
  }
  FUN_41d88d10(&DAT_41e64110,0x81,1);
  return local_24;
}
