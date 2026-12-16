// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffe、0x3fffffff、0x40000000。
// 名称：FUN_00027078
// 地址：0x27078
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00027078(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  short *psVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  if (0 < param_3) {
    piVar4 = (int *)(param_4 + -4);
    piVar3 = param_5;
    do {
      iVar1 = 0;
      psVar2 = (short *)(param_1 + -2);
      piVar5 = piVar3;
      do {
        psVar2 = psVar2 + 1;
        piVar5 = piVar5 + -1;
        iVar1 = iVar1 - ((int)((ulonglong)((longlong)*piVar5 * (longlong)*psVar2) >> 0x10) >> 3);
      } while ((short *)(param_1 + 0x1e) != psVar2);
      piVar4 = piVar4 + 1;
      if ((int)(param_2 + 4U) < 1) {
        iVar1 = iVar1 >> (-param_2 - 4U & 0xff);
      }
      else {
        iVar1 = iVar1 << (param_2 + 4U & 0xff);
      }
      iVar1 = (iVar1 >> 1) + (*piVar4 >> 1);
      if (0x3ffffffe < iVar1) {
        iVar1 = 0x3fffffff;
      }
      if (iVar1 < -0x40000000) {
        iVar1 = -0x40000000;
      }
      piVar5 = piVar3 + 1;
      *piVar3 = iVar1 << 1;
      piVar3 = piVar5;
    } while (param_5 + param_3 != piVar5);
  }
  return;
}
