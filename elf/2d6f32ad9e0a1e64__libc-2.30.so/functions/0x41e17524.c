// 功能：实现 getnetgrent_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、coprocessor_movefromRt，操作全局量 DAT_41e63a74、LAB_41e1754c，根据条件分支处理，包含循环遍历。
// 名称：getnetgrent_r
// 地址：0x41e17524
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getnetgrent_r(char **__hostp,char **__userp,char **__domainp,char *__buffer,size_t __buflen)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(0x41e63a74);
    bVar3 = DAT_41e63a74 == 0;
    if (!bVar3) goto LAB_41e1754c;
    bVar3 = (bool)hasExclusiveAccess(0x41e63a74);
  } while (!bVar3);
  DAT_41e63a74 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e1754c:
  if (!bVar3) {
    FUN_41dc3328(&DAT_41e63a74);
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = __internal_getnetgrent_r
                    (__hostp,__userp,__domainp,&DAT_41e63a78,__buffer,__buflen,
                     (undefined *)0x8 + iVar2);
  iVar2 = DAT_41e63a74;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63a74);
    bVar3 = (bool)hasExclusiveAccess(0x41e63a74);
  } while (!bVar3);
  DAT_41e63a74 = 0;
  if (iVar2 < 2) {
    return iVar1;
  }
  FUN_41d88d10(&DAT_41e63a74,0x81,1);
  return iVar1;
}
