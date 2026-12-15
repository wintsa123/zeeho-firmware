// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xstat、__errno_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot get information about "%s"…"，并访问全局量 LAB_0001367e，根据条件分支处理。
// 名称：FUN_000135c4
// 地址：0x135c4
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_000135c4(int param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *param5;
  int iVar4;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [4];
  int local_7c;
  int local_78;
  stat sStack_70;

  iVar1 = __xstat(3,param_2,&sStack_70);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(stderr,"%s: error!: cannot get information about \"%s\"\n","libmtd",param_2);
    param0 = stderr;
    param5 = strerror(iVar1);
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
    return 0xffffffff;
  }
  if ((sStack_70.st_mode & 0xf000) == 0x2000) {
    iVar1 = FUN_000123a0(param_1,auStack_80);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar3 = 0;
    if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1f) < 0) {
      if (local_7c <= local_78) {
        do {
          iVar4 = local_7c + 1;
          iVar1 = FUN_00011e00(param_1 + 8,local_7c,&local_88,&local_84);
          if (iVar1 == 0) {
            if ((local_88 ==
                 (sStack_70.st_rdev._4_4_ & 0xfffff000 | (uint)sStack_70.st_rdev >> 8 & 0xfff)) &&
               (local_84 ==
                ((uint)sStack_70.st_rdev & 0xff |
                (uint)sStack_70.st_rdev >> 0xc & 0xffffff00 | sStack_70.st_rdev._4_4_ << 0x14))) {
              return 1;
            }
          }
          else {
            piVar2 = __errno_location();
            if (*piVar2 != 2) {
              if (*piVar2 != 0) {
                return 0xffffffff;
              }
              goto LAB_0001367e;
            }
          }
          local_7c = iVar4;
        } while (iVar4 <= local_78);
      }
      piVar2 = __errno_location();
LAB_0001367e:
      *piVar2 = 0;
      return 0xffffffff;
    }
  }
  else {
    fprintf(stderr,"%s: error!: \"%s\" is not a character device\n","libmtd",param_2);
    piVar2 = __errno_location();
    uVar3 = 0xffffffff;
    *piVar2 = 0x16;
  }
  return uVar3;
}
