// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00013aac、opendir、__errno_location、fprintf、strerror，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB_00012024，根据条件分支处理。
// 名称：FUN_000123a0
// 地址：0x123a0
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_000123a0(undefined4 *param_1,int *param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  DIR *__dirp;
  int *piVar3;
  dirent *pdVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  int local_124;
  undefined1 auStack_120 [256];

  *param_2 = 0;
  param_2[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xd) << 0x1f)) {
    uVar7 = FUN_00013aac(param_2);
    return uVar7;
  }
  pcVar2 = (char *)*param_1;
  *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 1;
  __dirp = opendir(pcVar2);
  if (__dirp == (DIR *)0x0) {
    piVar3 = __errno_location();
    uVar7 = *param_1;
    pcVar2 = "%s: error!: cannot open \"%s\"\n";
    iVar6 = *piVar3;
LAB_00012024:
    fprintf(stderr,pcVar2,"libmtd",uVar7);
    pFVar1 = stderr;
    pcVar2 = strerror(iVar6);
    fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar6,pcVar2);
    return 0xffffffff;
  }
  param_2[1] = 0x7fffffff;
  piVar3 = __errno_location();
LAB_00011f08:
  *piVar3 = 0;
  pdVar4 = readdir(__dirp);
  do {
    if (pdVar4 == (dirent *)0x0) {
      iVar6 = *piVar3;
      if (iVar6 != 0) {
        fprintf(stderr,"%s: error!: readdir failed on \"%s\"\n","libmtd",(char *)*param_1);
        pFVar1 = stderr;
        pcVar2 = strerror(iVar6);
        fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar6,pcVar2);
LAB_00011faa:
        closedir(__dirp);
        return 0xffffffff;
      }
      iVar6 = closedir(__dirp);
      if (iVar6 == 0) {
        if (param_2[1] == 0x7fffffff) {
          param_2[1] = 0;
          return 0;
        }
        return 0;
      }
      iVar6 = *piVar3;
      uVar7 = *param_1;
      pcVar2 = "%s: error!: closedir failed on \"%s\"\n";
      goto LAB_00012024;
    }
    pcVar2 = pdVar4->d_name;
    sVar5 = strlen(pcVar2);
    if (0xfe < sVar5) {
      fprintf(stderr,"%s: error!: invalid entry in %s: \"%s\"\n","libmtd",(char *)*param_1,pcVar2);
      *piVar3 = 0x16;
      goto LAB_00011faa;
    }
    iVar6 = __isoc99_sscanf(pcVar2,"mtd%d%s",&local_124,auStack_120);
    if (iVar6 != 1) goto LAB_00011f08;
    *param_2 = *param_2 + 1;
    if (param_2[2] < local_124) {
      param_2[2] = local_124;
    }
    if (local_124 < param_2[1]) {
      param_2[1] = local_124;
    }
    *piVar3 = 0;
    pdVar4 = readdir(__dirp);
  } while( true );
}
