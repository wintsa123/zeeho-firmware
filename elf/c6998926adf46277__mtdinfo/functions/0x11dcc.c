// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、__errno_location、fprintf、strerror、d，使用字符串 "layout volume"，并访问全局量 LAB_00011f14，根据条件分支处理。
// 名称：FUN_00011dcc
// 地址：0x11dcc
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

undefined4
FUN_00011dcc(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,void *param_9,int param_10)

{
  void *__s;
  __off_t _Var1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  FILE *pFVar7;
  size_t sVar8;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  char *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_38;
  int iStack_34;

  local_50 = *param_1;
  sVar8 = param_1[1];
  local_38 = local_50 << 1;
  iStack_34 = local_38 >> 0x1f;
  local_4c = "layout volume";
  local_60 = 0x7fffefff;
  local_58 = 1;
  local_5c = 1;
  local_54 = 0;
  local_48 = 0xd;
  uStack_44 = 5;
  __s = malloc(sVar8);
  if (__s == (void *)0x0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    fprintf(stderr,"%s: error!: failed to allocate %d bytes\n","libubigen",sVar8);
    pFVar7 = stderr;
    pcVar4 = strerror(iVar5);
    fprintf(pFVar7,"%*serror %d (%s)\n",0xb,"",iVar5,pcVar4);
    return 0xffffffff;
  }
  sVar8 = param_1[4];
  memset(__s,0xff,sVar8);
  iVar6 = param_1[3];
  memcpy((void *)((int)__s + sVar8),param_9,param_1[6]);
  memset((void *)(param_1[4] + param_1[6] + (int)__s),0xff,(param_1[1] - param_1[4]) - param_1[6]);
  iVar5 = param_1[1];
  _Var1 = lseek(param_10,iVar5 * param_2,0);
  if (_Var1 == iVar5 * param_2) {
    FUN_00011a50(param_1,__s,param_5,param_6);
    FUN_00011abc(param_1,&local_60,(int)__s + iVar6,0,0,0);
    sVar2 = write(param_10,__s,param_1[1]);
    iVar5 = param_1[1];
    if (iVar5 == sVar2) {
      _Var1 = lseek(param_10,param_3 * iVar5,0);
      if (_Var1 == param_3 * iVar5) {
        FUN_00011a50(param_1,__s,param_7,param_8);
        FUN_00011abc(param_1,&local_60,(int)__s + iVar6,1,0,0);
        sVar2 = write(param_10,__s,param_1[1]);
        iVar5 = param_1[1];
        if (iVar5 == sVar2) {
          free(__s);
          return 0;
        }
        piVar3 = __errno_location();
        iVar6 = *piVar3;
        fprintf(stderr,"%s: error!: cannot write %d bytes\n","libubigen",iVar5);
        pFVar7 = stderr;
        pcVar4 = strerror(iVar6);
        goto LAB_00011f14;
      }
      goto LAB_00011ee4;
    }
    piVar3 = __errno_location();
    iVar6 = *piVar3;
    fprintf(stderr,"%s: error!: cannot write %d bytes\n","libubigen",iVar5);
  }
  else {
LAB_00011ee4:
    piVar3 = __errno_location();
    iVar6 = *piVar3;
    fprintf(stderr,"%s: error!: cannot seek output file\n","libubigen");
  }
  pFVar7 = stderr;
  pcVar4 = strerror(iVar6);
LAB_00011f14:
  fprintf(pFVar7,"%*serror %d (%s)\n",0xb,"",iVar6,pcVar4);
  free(__s);
  return 0xffffffff;
}
