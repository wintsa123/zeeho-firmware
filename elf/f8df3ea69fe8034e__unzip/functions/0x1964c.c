// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ee94、putc、fflush、isatty、fileno，使用字符串 "--More--(%lu)"，并访问全局量 DAT_000901f8，根据条件分支处理。
// 名称：FUN_0001964c
// 地址：0x1964c
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_0001964c(int param_1,char *param_2,size_t param_3,uint param_4)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *__buf;
  char *pcVar7;
  FILE *__stream;
  uint uVar8;

  uVar8 = param_4 & 1;
  pcVar6 = param_2 + param_3;
  if ((uVar8 == 0) || (*(int *)(param_1 + 0x44) != 0)) {
    __stream = stdout;
  }
  else {
    __stream = stderr;
  }
  if ((int)(param_4 << 0x19) < 0) {
    if (param_3 == 0) {
      if (*(int *)(&DAT_000901f8 + param_1) != 0) goto LAB_00019690;
    }
    else if (pcVar6[-1] == '\n') goto LAB_00019690;
    param_3 = param_3 + 1;
    *pcVar6 = '\n';
    pcVar6 = pcVar6 + 1;
  }
LAB_00019690:
  FUN_0001ee94(param_1 + 0x74,param_1 + 0x7c);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -2;
  if (((int)(param_4 << 0x1a) < 0) && (*(int *)(&DAT_000901f8 + param_1) == 0)) {
    putc(10,__stream);
    fflush(__stream);
    if (*(int *)(param_1 + 0x70) != 0) {
      iVar4 = *(int *)(param_1 + 0x74);
      iVar5 = *(int *)(param_1 + 0x78) + 1;
      iVar3 = *(int *)(&DAT_000901f4 + param_1);
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(int *)(&DAT_000901f4 + param_1) = iVar3 + 1;
      *(int *)(param_1 + 0x78) = iVar5;
      if (iVar4 <= iVar5) {
        (**(code **)(&DAT_00091314 + param_1))(param_1,"--More--(%lu)",1);
      }
    }
    if ((((uVar8 != 0) && (*(int *)(param_1 + 0x44) != 0)) && (iVar4 = isatty(1), iVar4 == 0)) &&
       (iVar4 = isatty(2), iVar4 != 0)) {
      putc(10,stderr);
      fflush(stderr);
    }
    *(undefined4 *)(&DAT_000901f8 + param_1) = 1;
  }
  pcVar7 = param_2;
  if (*(int *)(param_1 + 0x70) != 0) {
    if (pcVar6 <= param_2) {
      return 0;
    }
    __buf = param_2;
    do {
      pcVar7 = __buf;
      if (*param_2 == '\n') {
LAB_00019704:
        iVar4 = *(int *)(param_1 + 0x74);
        iVar5 = *(int *)(param_1 + 0x78) + 1;
        iVar3 = *(int *)(&DAT_000901f4 + param_1);
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(int *)(&DAT_000901f4 + param_1) = iVar3 + 1;
        *(int *)(param_1 + 0x78) = iVar5;
        if (iVar4 <= iVar5) {
          iVar4 = fileno(__stream);
          pcVar7 = param_2 + 1;
          pcVar2 = (char *)write(iVar4,__buf,(size_t)(param_2 + (1 - (int)__buf)));
          if (param_2 + (1 - (int)__buf) != pcVar2) {
            return 1;
          }
          fflush(__stream);
          *(undefined4 *)(&DAT_000901f8 + param_1) = 1;
          (**(code **)(&DAT_00091314 + param_1))(param_1,"--More--(%lu)");
        }
      }
      else if (*param_2 == '\r') {
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x80) + 1;
        *(int *)(param_1 + 0x80) = iVar4;
        if (*(int *)(param_1 + 0x7c) <= iVar4) goto LAB_00019704;
      }
      sVar1 = __ctype_get_mb_cur_max();
      iVar4 = mblen(param_2,sVar1);
      if (iVar4 < 1) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = param_2 + iVar4;
      }
      __buf = pcVar7;
    } while (param_2 < pcVar6);
    param_3 = (int)param_2 - (int)pcVar7;
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar4 = fileno(__stream);
  sVar1 = write(iVar4,pcVar7,param_3);
  if (sVar1 != param_3) {
    return 1;
  }
  fflush(__stream);
  if (((uVar8 != 0) && (*(int *)(param_1 + 0x44) != 0)) &&
     ((iVar4 = isatty(1), iVar4 == 0 && (iVar4 = isatty(2), iVar4 != 0)))) {
    iVar4 = fileno(stderr);
    sVar1 = write(iVar4,pcVar7,param_3);
    if (param_3 != sVar1) {
      return uVar8;
    }
    fflush(stderr);
  }
  *(uint *)(&DAT_000901f8 + param_1) = (uint)(pcVar6[-1] == '\n');
  return 0;
}
