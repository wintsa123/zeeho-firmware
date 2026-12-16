// 功能：实现 __nss_configure_lookup：查询、读取或获取所需数据；调用 strcmp、FUN_41e1d664、coprocessor_movefromRt、hasExclusiveAccess、ExclusiveAccess，使用字符串 "aliases"，并访问全局量 LAB_41e1ddce，根据条件分支处理。
// 名称：__nss_configure_lookup
// 地址：0x41e1dda8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __nss_configure_lookup(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *__s2;
  int *piVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = 0;
  __s2 = "aliases";
  while( true ) {
    iVar1 = strcmp(param_1,__s2);
    __s2 = __s2 + 0x10;
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    if ((iVar1 < 0) || (iVar2 == 0xe)) goto LAB_41e1ddce;
  }
  piVar3 = *(int **)(&DAT_41e60f18 + iVar2 * 0x10);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar1 = FUN_41e1d664(param_2);
  if (iVar1 != 0) goto LAB_41e1de08;
LAB_41e1ddce:
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
  return 0xffffffff;
  while (bVar4 = (bool)hasExclusiveAccess(0x41e63fb0), !bVar4) {
LAB_41e1de08:
    ExclusiveAccess(0x41e63fb0);
    bVar4 = DAT_41e63fb0 == 0;
    if (!bVar4) goto LAB_41e1de1c;
  }
  DAT_41e63fb0 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41e1de1c:
  if (!bVar4) {
    FUN_41dc3328();
  }
  *piVar3 = iVar1;
  (&DAT_41e6471c)[iVar2] = 1;
  iVar2 = DAT_41e63fb0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63fb0);
    bVar4 = (bool)hasExclusiveAccess(0x41e63fb0);
  } while (!bVar4);
  DAT_41e63fb0 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e63fb0,0x81);
  }
  return 0;
}
