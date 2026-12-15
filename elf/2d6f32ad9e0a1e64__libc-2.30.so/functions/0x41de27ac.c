// 功能：实现 getgrgid：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e63178、LAB_41de27ce，根据条件分支处理，包含循环遍历。
// 名称：getgrgid
// 地址：0x41de27ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

group * getgrgid(__gid_t __gid)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  group *local_24;

  do {
    ExclusiveAccess(0x41e63178);
    bVar3 = DAT_41e63178 == 0;
    if (!bVar3) goto LAB_41de27ce;
    bVar3 = (bool)hasExclusiveAccess(0x41e63178);
  } while (!bVar3);
  DAT_41e63178 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41de27ce:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e63178);
  }
  if (DAT_41e622c0 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e6317c = 0x400;
    DAT_41e622c0 = malloc(0x400);
    if (DAT_41e622c0 != (char *)0x0) goto LAB_41de27e0;
  }
  else {
    __buflen = DAT_41e6317c;
LAB_41de27e0:
    while (iVar2 = getgrgid_r(__gid,(group *)&DAT_41e63180,DAT_41e622c0,__buflen,&local_24),
          __ptr = DAT_41e622c0, iVar2 == 0x22) {
      __buflen = DAT_41e6317c << 1;
      DAT_41e6317c = __buflen;
      pcVar1 = realloc(DAT_41e622c0,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e622c0 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41de2860;
      }
      DAT_41e622c0 = pcVar1;
    }
    if (DAT_41e622c0 != (char *)0x0) goto LAB_41de2824;
  }
LAB_41de2860:
  local_24 = (group *)0x0;
LAB_41de2824:
  iVar2 = DAT_41e63178;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63178);
    bVar3 = (bool)hasExclusiveAccess(0x41e63178);
  } while (!bVar3);
  DAT_41e63178 = 0;
  if (iVar2 < 2) {
    return local_24;
  }
  FUN_41d88d10(&DAT_41e63178,0x81,1);
  return local_24;
}
