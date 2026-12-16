// 功能：实现 gethostbyname：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_41e63808、LAB_41e12b7e，根据条件分支处理，包含循环遍历。
// 名称：gethostbyname
// 地址：0x41e12b4c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

hostent * gethostbyname(char *__name)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  hostent *local_28;
  int local_24;

  local_24 = 0;
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x44 + iVar1) = 0xffffffff;
    return (hostent *)0x0;
  }
  do {
    ExclusiveAccess(0x41e63808);
    bVar4 = DAT_41e63808 == 0;
    if (!bVar4) goto LAB_41e12b7e;
    bVar4 = (bool)hasExclusiveAccess(0x41e63808);
  } while (!bVar4);
  DAT_41e63808 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e12b7e:
  if (!bVar4) {
    FUN_41dc3328();
  }
  if (DAT_41e62308 == (char *)0x0) {
    DAT_41e6380c = 0x400;
    DAT_41e62308 = malloc(0x400);
    if (DAT_41e62308 != (char *)0x0) goto LAB_41e12b8c;
  }
  else {
LAB_41e12b8c:
    iVar2 = FUN_41e1e59c(iVar1,__name,&DAT_41e63810,&DAT_41e62308,&DAT_41e6380c,0,&local_28,0,2,
                         &local_24);
    if (iVar2 != 0) goto LAB_41e12c08;
    if (DAT_41e62308 != (char *)0x0) {
      while ((iVar2 = gethostbyname_r(__name,(hostent *)&DAT_41e63810,DAT_41e62308,DAT_41e6380c,
                                      &local_28,&local_24), iVar2 == 0x22 && (local_24 == -1))) {
        DAT_41e6380c = DAT_41e6380c << 1;
        pcVar3 = realloc(DAT_41e62308,DAT_41e6380c);
        if (pcVar3 == (char *)0x0) {
          free(DAT_41e62308);
          iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          DAT_41e62308 = pcVar3;
          *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
          goto LAB_41e12c5a;
        }
        DAT_41e62308 = pcVar3;
      }
      if (DAT_41e62308 != (char *)0x0) goto LAB_41e12c08;
    }
  }
LAB_41e12c5a:
  local_28 = (hostent *)0x0;
LAB_41e12c08:
  iVar2 = DAT_41e63808;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63808);
    bVar4 = (bool)hasExclusiveAccess(0x41e63808);
  } while (!bVar4);
  DAT_41e63808 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e63808,0x81,1);
  }
  __resolv_context_put(iVar1);
  if (local_24 != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(int *)((undefined *)0x44 + iVar1) = local_24;
  }
  return local_28;
}
