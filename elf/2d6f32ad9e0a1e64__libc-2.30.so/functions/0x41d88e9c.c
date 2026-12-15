// 功能：实现 iconv_open：初始化、分配或创建对象并建立所需关联；调用 strlen、__libc_alloca_cutoff、malloc、FUN_41d88df0、free，操作全局量 DAT_41e31a8c、LAB_41d88f50，根据条件分支处理，包含循环遍历。
// 名称：iconv_open
// 地址：0x41d88e9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

iconv_t iconv_open(char *__tocode,char *__fromcode)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  size_t sVar4;
  int iVar5;
  char *__ptr;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_30 [4];
  uint local_2c;
  iconv_t local_24 [2];

  pcVar10 = acStack_30;
  sVar4 = strlen(__tocode);
  uVar8 = sVar4 + 3;
  iVar5 = __libc_alloca_cutoff(uVar8);
  if (uVar8 < 0x1001 || iVar5 != 0) {
    bVar3 = true;
    iVar5 = -(sVar4 + 10 & 0xfffffff8);
    pcVar10 = acStack_30 + iVar5;
    __ptr = acStack_30 + iVar5;
  }
  else {
    __ptr = malloc(uVar8);
    bVar3 = false;
    if (__ptr == (char *)0x0) {
      return (iconv_t)0xffffffff;
    }
  }
  FUN_41d88df0(__ptr,__tocode);
  if ((__ptr[2] == '\0') && (uVar8 = (uint)(byte)*__tocode, uVar8 != 0)) {
    pcVar6 = __ptr;
    while( true ) {
      cVar1 = (&DAT_41e31a8c)[uVar8 * 4];
      *pcVar6 = cVar1;
      if (cVar1 == '\0') break;
      __tocode = __tocode + 1;
      uVar8 = (uint)(byte)*__tocode;
      pcVar6 = pcVar6 + 1;
    }
  }
  sVar4 = strlen(__fromcode);
  uVar9 = sVar4 + 3;
  iVar5 = __libc_alloca_cutoff(uVar9);
  uVar8 = (uint)(iVar5 != 0);
  if (uVar9 < 0x1001) {
    uVar8 = 1;
  }
  if (uVar8 == 0) {
    local_2c = uVar8;
    pcVar6 = malloc(uVar9);
    if (pcVar6 == (char *)0x0) {
      if (bVar3) {
        return (iconv_t)0xffffffff;
      }
      free(__ptr);
      return (iconv_t)0xffffffff;
    }
    FUN_41d88df0(pcVar6,__fromcode);
    uVar8 = local_2c;
    if (pcVar6[2] == '\0') {
      uVar9 = (uint)(byte)*__fromcode;
      uVar8 = 0;
      if (uVar9 != 0) {
        bVar2 = false;
        goto LAB_41d88f50;
      }
    }
    iVar5 = FUN_41d891c4(__ptr,pcVar6,local_24,uVar8);
  }
  else {
    iVar5 = -(sVar4 + 10 & 0xfffffff8);
    pcVar6 = pcVar10 + iVar5;
    FUN_41d88df0((int)pcVar10 + iVar5,__fromcode);
    if (pcVar10[iVar5 + 2] != '\0') {
      iVar5 = FUN_41d891c4(__ptr,(int)pcVar10 + iVar5,local_24,0);
      goto joined_r0x41d88fa4;
    }
    uVar9 = (uint)(byte)*__fromcode;
    bVar2 = true;
    if (uVar9 == 0) {
      iVar5 = FUN_41d891c4(__ptr,(int)pcVar10 + iVar5,local_24);
      goto joined_r0x41d88fa4;
    }
LAB_41d88f50:
    pcVar7 = pcVar6;
    while( true ) {
      cVar1 = (&DAT_41e31a8c)[uVar9 * 4];
      *pcVar7 = cVar1;
      if (cVar1 == '\0') break;
      __fromcode = __fromcode + 1;
      uVar9 = (uint)(byte)*__fromcode;
      pcVar7 = pcVar7 + 1;
    }
    iVar5 = FUN_41d891c4(__ptr,pcVar6,local_24);
    if (bVar2) goto joined_r0x41d88fa4;
  }
  free(pcVar6);
joined_r0x41d88fa4:
  if (!bVar3) {
    free(__ptr);
  }
  if (iVar5 == 0) {
    return local_24[0];
  }
  if (iVar5 - 1U < 2) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x16;
  }
  return (iconv_t)0xffffffff;
}
