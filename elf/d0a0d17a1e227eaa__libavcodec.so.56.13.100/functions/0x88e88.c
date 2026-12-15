// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00088e88
// 地址：0x88e88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00088e88(int *param_1,int param_2,uint param_3,void *param_4,int *param_5,int param_6)

{
  void *pvVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  int *piVar7;
  int *piVar6;
  int iVar8;

  pvVar1 = memset(param_4,0,param_2 * 4);
  piVar6 = param_5 + -1;
  piVar2 = param_1;
  do {
    piVar3 = piVar2 + 1;
    piVar6 = piVar6 + 1;
    *piVar6 = *piVar2;
    piVar2 = piVar3;
  } while (param_1 + param_2 != piVar3);
  if (param_2 < param_6) {
    piVar6 = param_1 + param_2;
    do {
      piVar7 = piVar6 + 1;
      iVar5 = *piVar6;
      iVar8 = 0;
      piVar2 = (int *)((int)pvVar1 + -4);
      piVar3 = param_5;
      do {
        piVar4 = piVar3 + 1;
        piVar2 = piVar2 + 1;
        iVar8 = *piVar2 * *piVar3 + iVar8;
        *piVar2 = (-(uint)(0 < iVar5) - (iVar5 >> 0x1f)) * (*piVar3 >> 0x1f | 1U) + *piVar2;
        piVar3 = piVar4;
      } while (piVar4 != param_5 + param_2);
      *piVar6 = *piVar6 - (iVar8 >> (param_3 & 0xff));
      memmove(param_5,param_5 + 1,(param_2 + -1) * 4);
      param_5[param_2 + -1] = *piVar6;
      piVar6 = piVar7;
    } while (param_1 + param_6 != piVar7);
  }
  return;
}
