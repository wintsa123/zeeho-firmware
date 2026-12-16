// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ffed0
// 地址：0xffed0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ffed0(int param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int *piVar3;
  int *piVar2;
  int iVar4;

  if ((0 < param_4) && (0 < param_3)) {
    iVar4 = 0;
    do {
      piVar1 = (int *)(param_1 + -4);
      piVar2 = param_2;
      do {
        piVar3 = piVar2 + 1;
        piVar1 = piVar1 + 1;
        *(int *)(*piVar1 + iVar4 * 4) = *(int *)(*piVar2 + iVar4 * 4) << (param_5 & 0xff);
        piVar2 = piVar3;
      } while (piVar3 != param_2 + param_3);
      iVar4 = iVar4 + 1;
    } while (param_4 != iVar4);
  }
  return;
}
