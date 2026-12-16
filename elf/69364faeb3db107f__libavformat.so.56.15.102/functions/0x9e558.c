// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009e558
// 地址：0x9e558
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009e558(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar7;
  int *piVar6;
  int iVar8;
  undefined8 uVar9;

  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0) {
    piVar5 = *(int **)(param_1 + 0x1c);
    iVar8 = *(int *)(param_2 + 0x28);
    iVar2 = *(int *)(param_2 + 0x2c);
    piVar6 = piVar5;
    do {
      piVar7 = piVar6 + 1;
      iVar4 = *piVar6;
      lVar1 = (longlong)iVar8 * (longlong)*(int *)(iVar4 + 0x2c);
      uVar9 = av_rescale(param_3,param_4,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                         (longlong)*(int *)(iVar4 + 0x28) * (longlong)iVar2);
      *(undefined8 *)(iVar4 + 0xd8) = uVar9;
      piVar6 = piVar7;
    } while (piVar5 + iVar3 != piVar7);
  }
  return;
}
