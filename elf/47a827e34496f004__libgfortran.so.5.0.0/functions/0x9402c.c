// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0002298c、memcpy、FUN_000229a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009402c
// 地址：0x9402c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009402c(uint *param_1,int *param_2,int param_3,char *param_4,int param_5,int param_6,
                 int param_7,char param_8,char param_9,int param_10,int param_11)

{
  size_t __n;
  int *piVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  pcVar5 = param_4;
  __n = strlen(param_4);
  iVar4 = (int)param_8;
  piVar1 = (int *)FUN_0002298c(0x34);
  piVar1[3] = param_10;
  piVar1[2] = param_3;
  piVar1[4] = param_11;
  __dest = (void *)FUN_0002298c(__n + 1);
  piVar1[1] = (int)__dest;
  memcpy(__dest,param_4,__n);
  piVar1[7] = iVar4;
  piVar1[6] = param_5;
  *piVar1 = (int)param_9;
  *(undefined1 *)((int)__dest + __n) = 0;
  piVar1[9] = param_6;
  piVar1[8] = param_7;
  if (iVar4 < 1) {
    uVar2 = *param_1;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
  }
  else {
    iVar4 = FUN_000229a8(iVar4,0xc,0,param_7,pcVar5);
    piVar1[10] = iVar4;
    iVar4 = FUN_000229a8(piVar1[7],0x10);
    uVar2 = *param_1;
    piVar1[0xc] = 0;
    piVar1[0xb] = iVar4;
  }
  if (-1 < (int)uVar2) {
    *param_1 = uVar2 | 0x80000000;
    *param_2 = (int)piVar1;
    return;
  }
  iVar4 = *param_2;
  do {
    iVar3 = iVar4;
    iVar4 = *(int *)(iVar3 + 0x30);
  } while (iVar4 != 0);
  *(int **)(iVar3 + 0x30) = piVar1;
  return;
}
