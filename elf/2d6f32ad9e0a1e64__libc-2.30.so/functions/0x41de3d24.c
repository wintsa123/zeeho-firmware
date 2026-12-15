// 功能：实现 getpwnam：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e63218、LAB_41de3d46，根据条件分支处理，包含循环遍历。
// 名称：getpwnam
// 地址：0x41de3d24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

passwd * getpwnam(char *__name)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  passwd *local_24;

  do {
    ExclusiveAccess(0x41e63218);
    bVar3 = DAT_41e63218 == 0;
    if (!bVar3) goto LAB_41de3d46;
    bVar3 = (bool)hasExclusiveAccess(0x41e63218);
  } while (!bVar3);
  DAT_41e63218 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41de3d46:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e63218);
  }
  if (DAT_41e622d0 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e6321c = 0x400;
    DAT_41e622d0 = malloc(0x400);
    if (DAT_41e622d0 != (char *)0x0) goto LAB_41de3d58;
  }
  else {
    __buflen = DAT_41e6321c;
LAB_41de3d58:
    while (iVar2 = getpwnam_r(__name,(passwd *)&DAT_41e63220,DAT_41e622d0,__buflen,&local_24),
          __ptr = DAT_41e622d0, iVar2 == 0x22) {
      __buflen = DAT_41e6321c << 1;
      DAT_41e6321c = __buflen;
      pcVar1 = realloc(DAT_41e622d0,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e622d0 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41de3dd8;
      }
      DAT_41e622d0 = pcVar1;
    }
    if (DAT_41e622d0 != (char *)0x0) goto LAB_41de3d9c;
  }
LAB_41de3dd8:
  local_24 = (passwd *)0x0;
LAB_41de3d9c:
  iVar2 = DAT_41e63218;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63218);
    bVar3 = (bool)hasExclusiveAccess(0x41e63218);
  } while (!bVar3);
  DAT_41e63218 = 0;
  if (iVar2 < 2) {
    return local_24;
  }
  FUN_41d88d10(&DAT_41e63218,0x81,1);
  return local_24;
}
