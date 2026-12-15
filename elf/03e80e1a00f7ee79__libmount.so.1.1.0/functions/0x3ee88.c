// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_0003d054、FUN_0003d1c4、FUN_0003d164、getpid，使用字符串 "/sys/dev/block/%d:%d"，并访问全局量 DAT_00058afc，根据条件分支处理。
// 名称：FUN_0003ee88
// 地址：0x3ee88
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003ee88(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  FILE *pFVar1;
  int iVar2;
  uint *puVar3;
  __pid_t _Var4;
  char acStack_50 [52];

  snprintf(acStack_50,0x2e,"/sys/dev/block/%d:%d",param_4 & 0xfffff000 | param_3 >> 8 & 0xfff,
           param_3 >> 0xc & 0xffffff00 | param_4 << 0x14 | param_3 & 0xff);
  iVar2 = FUN_0003d054(param_1,acStack_50);
  if ((iVar2 != 0) || (iVar2 = FUN_0003d1c4(param_1), iVar2 < 0)) {
    return iVar2;
  }
  puVar3 = (uint *)FUN_0003d164(param_1);
  pFVar1 = stderr;
  if (puVar3 == (uint *)0x0) {
    if (DAT_00058afc << 0x1d < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"ulsysfs","CXT");
      FUN_0003eac4(param_1,"alloc new sysfs handler");
    }
    puVar3 = calloc(1,0x20);
    if (puVar3 == (uint *)0x0) {
      return -0xc;
    }
    FUN_0003d0f0(param_1,puVar3,&LAB_0003eb20_1);
    FUN_0003d170(param_1,0x3ec75);
  }
  pFVar1 = stderr;
  if (DAT_00058afc << 0x1d < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"ulsysfs","CXT");
    FUN_0003eac4(param_1,"init sysfs stuff");
  }
  *puVar3 = param_3;
  puVar3[1] = param_4;
  FUN_0003ede0(param_1,param_5);
  return 0;
}
