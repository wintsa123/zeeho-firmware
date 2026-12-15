// 功能：实现 gethostbyname2：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_41e63824、LAB_41e12d04，根据条件分支处理，包含循环遍历。
// 名称：gethostbyname2
// 地址：0x41e12cd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

hostent * gethostbyname2(char *__name,int __af)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  hostent *local_30;
  int local_2c [2];

  local_2c[0] = 0;
  iVar1 = __resolv_context_get();
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x44 + iVar1) = 0xffffffff;
    return (hostent *)0x0;
  }
  do {
    ExclusiveAccess(0x41e63824);
    bVar4 = DAT_41e63824 == 0;
    if (!bVar4) goto LAB_41e12d04;
    bVar4 = (bool)hasExclusiveAccess(0x41e63824);
  } while (!bVar4);
  DAT_41e63824 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e12d04:
  if (!bVar4) {
    FUN_41dc3328();
  }
  if (DAT_41e6230c == (char *)0x0) {
    DAT_41e63828 = 0x400;
    DAT_41e6230c = malloc(0x400);
    if (DAT_41e6230c != (char *)0x0) goto LAB_41e12d12;
  }
  else {
LAB_41e12d12:
    iVar2 = FUN_41e1e59c(iVar1,__name,&DAT_41e6382c,&DAT_41e6230c,&DAT_41e63828,0,&local_30,0,__af,
                         local_2c);
    if (iVar2 != 0) goto LAB_41e12d90;
    if (DAT_41e6230c != (char *)0x0) {
      while ((iVar2 = gethostbyname2_r(__name,__af,(hostent *)&DAT_41e6382c,DAT_41e6230c,
                                       DAT_41e63828,&local_30,local_2c), iVar2 == 0x22 &&
             (local_2c[0] == -1))) {
        DAT_41e63828 = DAT_41e63828 << 1;
        pcVar3 = realloc(DAT_41e6230c,DAT_41e63828);
        if (pcVar3 == (char *)0x0) {
          free(DAT_41e6230c);
          iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          DAT_41e6230c = pcVar3;
          *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
          goto LAB_41e12de2;
        }
        DAT_41e6230c = pcVar3;
      }
      if (DAT_41e6230c != (char *)0x0) goto LAB_41e12d90;
    }
  }
LAB_41e12de2:
  local_30 = (hostent *)0x0;
LAB_41e12d90:
  iVar2 = DAT_41e63824;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63824);
    bVar4 = (bool)hasExclusiveAccess(0x41e63824);
  } while (!bVar4);
  DAT_41e63824 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e63824,0x81,1);
  }
  __resolv_context_put(iVar1);
  if (local_2c[0] != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(int *)((undefined *)0x44 + iVar1) = local_2c[0];
  }
  return local_30;
}
