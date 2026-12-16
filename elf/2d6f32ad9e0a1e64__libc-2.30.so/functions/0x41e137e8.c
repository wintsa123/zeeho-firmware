// 功能：实现 getnetbyaddr：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e63888、LAB_41e13810，根据条件分支处理，包含循环遍历。
// 名称：getnetbyaddr
// 地址：0x41e137e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

netent * getnetbyaddr(uint32_t __net,int __type)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  netent *local_30;
  int local_2c [2];

  local_2c[0] = 0;
  do {
    ExclusiveAccess(0x41e63888);
    bVar3 = DAT_41e63888 == 0;
    if (!bVar3) goto LAB_41e13810;
    bVar3 = (bool)hasExclusiveAccess(0x41e63888);
  } while (!bVar3);
  DAT_41e63888 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e13810:
  if (!bVar3) {
    FUN_41dc3328();
  }
  if (DAT_41e62314 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e6388c = 0x400;
    DAT_41e62314 = malloc(0x400);
    if (DAT_41e62314 != (char *)0x0) goto LAB_41e13824;
  }
  else {
    __buflen = DAT_41e6388c;
LAB_41e13824:
    while ((iVar2 = getnetbyaddr_r(__net,__type,(netent *)&DAT_41e63890,DAT_41e62314,__buflen,
                                   &local_30,local_2c), __ptr = DAT_41e62314, iVar2 == 0x22 &&
           (local_2c[0] == -1))) {
      __buflen = DAT_41e6388c << 1;
      DAT_41e6388c = __buflen;
      pcVar1 = realloc(DAT_41e62314,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e62314 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e138ca;
      }
      DAT_41e62314 = pcVar1;
    }
    if (DAT_41e62314 != (char *)0x0) goto LAB_41e1387e;
  }
LAB_41e138ca:
  local_30 = (netent *)0x0;
LAB_41e1387e:
  iVar2 = DAT_41e63888;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63888);
    bVar3 = (bool)hasExclusiveAccess(0x41e63888);
  } while (!bVar3);
  DAT_41e63888 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e63888,0x81,1);
  }
  if (local_2c[0] != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(int *)((undefined *)0x44 + iVar2) = local_2c[0];
  }
  return local_30;
}
