// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strrchr、memcpy、FUN_00015360、__errno_location、strerror，使用字符串 "<3>init: Failed to create directory %s: %s (%…"，根据条件分支处理。
// 名称：FUN_000153f8
// 地址：0x153f8
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000153f8(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  size_t __n;
  undefined1 auStack_118 [260];

  pcVar1 = strrchr(param_2,0x2f);
  if ((pcVar1 != (char *)0x0) && (__n = (int)pcVar1 - (int)param_2, __n - 1 < 0xff)) {
    memcpy(auStack_118,param_2,__n);
    auStack_118[__n] = 0;
    iVar2 = FUN_00015360(auStack_118,0x1ed);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      pcVar1 = strerror(*piVar3);
      FUN_00017cdc(3,"<3>init: Failed to create directory %s: %s (%d)\n",auStack_118,pcVar1,*piVar3)
      ;
    }
    iVar2 = symlink(param_1,param_2);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0x11) {
        pcVar1 = strerror(*piVar3);
        FUN_00017cdc(3,"<3>init: Failed to symlink %s to %s: %s (%d)\n",param_1,param_2,pcVar1,
                     *piVar3);
      }
    }
  }
  return;
}
