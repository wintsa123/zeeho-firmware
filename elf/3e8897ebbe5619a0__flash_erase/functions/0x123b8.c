// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN_00012344、__errno_location、FUN_0001410c、FUN_00011e00，使用字符串 "%s: error!: cannot read "%s" "，并访问全局量 LAB_000127aa，根据条件分支处理。
// 名称：FUN_000123b8
// 地址：0x123b8
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_000123b8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  FILE *pFVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  ssize_t sVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  char cVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  uint auStack_78 [4];
  undefined8 local_68;
  undefined1 auStack_5c [56];

  memset(param_3 + 1,0,0xfc);
  *param_3 = param_2;
  iVar4 = FUN_00012344(param_1,param_2);
  if (iVar4 == 0) {
    piVar10 = __errno_location();
    *piVar10 = 0x13;
    return 0xffffffff;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1f)) {
    uVar9 = FUN_0001410c(param_2,param_3);
    return uVar9;
  }
  iVar4 = FUN_00011e00(param_1 + 8,param_2,param_3 + 1,param_3 + 2);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  pcVar12 = *(char **)(param_1 + 0xc);
  sVar5 = strlen(pcVar12);
  pcVar13 = (char *)((int)auStack_78 + (0x10 - (sVar5 + 0x6b & 0xfffffff8)));
  sprintf(pcVar13,pcVar12,param_2);
  iVar4 = FUN_000115b0(pcVar13,(int)param_3 + 0x51,0x80);
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  pcVar12 = (char *)(param_3 + 4);
  *(undefined1 *)(iVar4 + (int)param_3 + 0x51 + -1) = 0;
  pcVar13 = *(char **)(param_1 + 0x10);
  sVar5 = strlen(pcVar13);
  pcVar14 = (char *)((int)auStack_78 + (0x10 - (sVar5 + 0x6b & 0xfffffff8)));
  sprintf(pcVar14,pcVar13,param_2);
  iVar4 = FUN_000115b0(pcVar14,pcVar12,0x41);
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  pcVar12[iVar4 + -1] = '\0';
  iVar4 = FUN_000118b8(*(undefined4 *)(param_1 + 0x14),param_2,param_3 + 0x39);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  pcVar13 = *(char **)(param_1 + 0x18);
  sVar5 = strlen(pcVar13);
  pcVar14 = (char *)((int)auStack_78 + (0x10 - (sVar5 + 0x39 & 0xfffffff8)));
  sprintf(pcVar14,pcVar13,param_2);
  iVar4 = FUN_00011708(pcVar14,param_3 + 0x36);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_000118b8(*(undefined4 *)(param_1 + 0x1c),param_2,param_3 + 0x3a);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_000118b8(*(undefined4 *)(param_1 + 0x20),param_2,param_3 + 0x3b);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_000118b8(*(undefined4 *)(param_1 + 0x24),param_2,param_3 + 0x3c);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iVar4 = FUN_000118b8(*(undefined4 *)(param_1 + 0x28),param_2,param_3 + 0x3d);
  if (iVar4 != 0) {
    iVar4 = FUN_00013c48(param_2);
    if (iVar4 < 0) {
      param_3[0x3d] = 0;
    }
    else {
      param_3[0x3d] = iVar4;
    }
  }
  iVar4 = FUN_000118b8(*(undefined4 *)(param_1 + 0x2c),param_2,param_3 + 0x3e);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  pcVar13 = *(char **)(param_1 + 0x30);
  sVar5 = strlen(pcVar13);
  iVar4 = -(sVar5 + 0x39 & 0xfffffff8);
  pcVar14 = (char *)((int)auStack_78 + iVar4 + 0x10);
  sprintf(pcVar14,pcVar13,param_2);
  iVar6 = open(pcVar14,0x80000);
  if (iVar6 == -1) {
    return 0xffffffff;
  }
  sVar7 = read(iVar6,auStack_5c,0x32);
  if (sVar7 == -1) {
    piVar10 = __errno_location();
    iVar8 = *piVar10;
    fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd",pcVar14);
    pFVar3 = stderr;
    pcVar12 = strerror(iVar8);
    *(int *)((int)auStack_78 + iVar4) = iVar8;
    *(char **)((int)auStack_78 + iVar4 + 4) = pcVar12;
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",*(int *)((int)auStack_78 + iVar4),
            *(char **)((int)auStack_78 + iVar4 + 4));
LAB_000127aa:
    close(iVar6);
    return 0xffffffff;
  }
  if (sVar7 == 0x32) {
    fprintf(stderr,"%s: error!: contents of \"%s\" is too long\n","libmtd",pcVar14);
    piVar10 = __errno_location();
    *piVar10 = 0x16;
    goto LAB_000127aa;
  }
  auStack_5c[sVar7] = 0;
  local_68 = 0;
  iVar8 = __isoc99_sscanf(auStack_5c,"%llx\n",&local_68);
  if (iVar8 != 1) {
    fprintf(stderr,"%s: error!: cannot read integer from \"%s\"\n\n","libmtd",pcVar14);
    piVar10 = __errno_location();
    *piVar10 = 0x16;
    goto LAB_000127aa;
  }
  uVar9 = local_68._4_4_;
  if (local_68 < 0) {
    *(uint *)((int)auStack_78 + iVar4) = (uint)local_68;
    *(undefined4 *)((int)auStack_78 + iVar4 + 4) = uVar9;
    *(char **)((int)auStack_78 + iVar4 + 8) = pcVar14;
    fprintf(stderr,"%s: error!: negative value %lld in \"%s\"\n","libmtd",
            *(longlong *)((int)auStack_78 + iVar4),*(char **)((int)auStack_78 + iVar4 + 8));
    piVar10 = __errno_location();
    *piVar10 = 0x16;
    goto LAB_000127aa;
  }
  iVar6 = close(iVar6);
  if (iVar6 != 0) {
    piVar10 = __errno_location();
    iVar6 = *piVar10;
    fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",pcVar14);
    pFVar3 = stderr;
    pcVar12 = strerror(iVar6);
    *(int *)((int)auStack_78 + iVar4) = iVar6;
    *(char **)((int)auStack_78 + iVar4 + 4) = pcVar12;
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",*(int *)((int)auStack_78 + iVar4),
            *(char **)((int)auStack_78 + iVar4 + 4));
    return 0xffffffff;
  }
  iVar6 = local_68._4_4_;
  if (local_68._4_4_ + (uint)(0x7fffffff < (uint)local_68) != 0) {
    *(uint *)((int)auStack_78 + iVar4) = (uint)local_68;
    *(int *)((int)auStack_78 + iVar4 + 4) = iVar6;
    *(char **)((int)auStack_78 + iVar4 + 8) = pcVar14;
    fprintf(stderr,"%s: error!: value %lld read from file \"%s\" is out of range\n","libmtd",
            *(longlong *)((int)auStack_78 + iVar4),*(char **)((int)auStack_78 + iVar4 + 8));
    piVar10 = __errno_location();
    *piVar10 = 0x16;
    return 0xffffffff;
  }
  *(byte *)(param_3 + 0x3f) =
       *(byte *)(param_3 + 0x3f) & 0xfe | (byte)(((uint)local_68 & 0x7ff) >> 10);
  uVar9 = FUN_00014658(param_3[0x36],param_3[0x37],param_3[0x39],(int)param_3[0x39] >> 0x1f);
  param_3[0x38] = uVar9;
  iVar4 = strcmp(pcVar12,"nand");
  if (iVar4 == 0) {
    uVar9 = 4;
    cVar11 = '\x01';
    goto LAB_0001265e;
  }
  iVar4 = strcmp(pcVar12,"mlc-nand");
  if (iVar4 == 0) {
    cVar11 = '\x01';
    uVar9 = 8;
    goto LAB_0001265e;
  }
  cVar1 = *(char *)(param_3 + 4);
  if (cVar1 == 'n') {
    if ((*(char *)((int)param_3 + 0x11) == 'o') && (*(char *)((int)param_3 + 0x12) == 'r')) {
      cVar2 = *(char *)((int)param_3 + 0x13);
      uVar9 = 3;
      goto joined_r0x000126c0;
    }
  }
  else if (((cVar1 == 'r') && (*(char *)((int)param_3 + 0x11) == 'o')) &&
          (*(char *)((int)param_3 + 0x12) == 'm')) {
    cVar2 = *(char *)((int)param_3 + 0x13);
    uVar9 = 2;
joined_r0x000126c0:
    cVar11 = '\0';
    if (cVar2 == '\0') goto LAB_0001265e;
  }
  iVar4 = strcmp(pcVar12,"absent");
  uVar9 = 0;
  cVar11 = '\0';
  if (iVar4 == 0) goto LAB_0001265e;
  iVar4 = strcmp(pcVar12,"dataflash");
  uVar9 = 6;
  cVar11 = '\0';
  if (iVar4 == 0) goto LAB_0001265e;
  if (cVar1 == 'r') {
    if ((*(char *)((int)param_3 + 0x11) == 'a') && (*(char *)((int)param_3 + 0x12) == 'm')) {
      cVar1 = *(char *)((int)param_3 + 0x13);
      uVar9 = 1;
      goto joined_r0x00012718;
    }
  }
  else if (((cVar1 == 'u') && (*(char *)((int)param_3 + 0x11) == 'b')) &&
          (*(char *)((int)param_3 + 0x12) == 'i')) {
    cVar1 = *(char *)((int)param_3 + 0x13);
    uVar9 = 7;
joined_r0x00012718:
    cVar11 = '\0';
    if (cVar1 == '\0') goto LAB_0001265e;
  }
  cVar11 = '\0';
  uVar9 = 0xffffffff;
LAB_0001265e:
  param_3[3] = uVar9;
  *(byte *)(param_3 + 0x3f) = *(byte *)(param_3 + 0x3f) & 0xfd | cVar11 << 1;
  return 0;
}
