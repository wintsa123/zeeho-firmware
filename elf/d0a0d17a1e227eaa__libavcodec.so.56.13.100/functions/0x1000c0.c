// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001000c0
// 地址：0x1000c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001000c0(int *param_1,int *param_2,int param_3,uint param_4,int param_5)

{
  longlong lVar1;
  int *piVar2;
  int *piVar4;
  int *piVar3;
  uint uVar5;
  int iVar6;
  int iVar7;

  if (param_3 < param_5) {
    iVar7 = param_3;
    do {
      if (param_3 < 1) {
        uVar5 = 0;
        piVar2 = param_1;
      }
      else {
        piVar2 = param_1 + -1;
        lVar1 = 0;
        piVar3 = param_2;
        do {
          piVar4 = piVar3 + 1;
          piVar2 = piVar2 + 1;
          lVar1 = (longlong)*piVar2 * (longlong)*piVar3 + lVar1;
          iVar6 = (int)((ulonglong)lVar1 >> 0x20);
          piVar3 = piVar4;
        } while (piVar4 != param_2 + param_3);
        uVar5 = (uint)lVar1 >> (param_4 & 0xff) | iVar6 << (0x20 - param_4 & 0xff);
        if (-1 < (int)(param_4 - 0x20)) {
          uVar5 = uVar5 | iVar6 >> (param_4 - 0x20 & 0xff);
        }
        piVar2 = param_1 + param_3;
      }
      iVar7 = iVar7 + 1;
      param_1 = param_1 + 1;
      *piVar2 = *piVar2 + uVar5;
    } while (param_5 != iVar7);
  }
  return;
}
