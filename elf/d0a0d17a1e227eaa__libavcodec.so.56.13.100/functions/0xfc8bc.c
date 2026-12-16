// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_fifo_size、FUN_000fc52c、FUN_000fc3cc、FUN_000fc82c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000fc8bc
// 地址：0xfc8bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000fc8bc(int *param_1,undefined4 *param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;

  piVar7 = (int *)param_1[3];
  piVar9 = (int *)piVar7[0xf];
  if (piVar9 == (int *)0x0) {
    iVar2 = av_fifo_size(param_1[7]);
    *param_3 = iVar2 - *piVar7;
  }
  else {
    *param_3 = *piVar9 - *piVar7;
    FUN_000fc52c(param_1,piVar7,piVar9,0);
  }
  iVar2 = param_1[1];
  if ((piVar7[5] != *(int *)(iVar2 + 0x1a0)) ||
     (*(int *)(iVar2 + 0x1c4) == 0 && *(int *)(iVar2 + 0x1c0) == 0)) {
    *(int *)(iVar2 + 0x1a0) = piVar7[5];
    FUN_000fc3cc();
    iVar2 = param_1[1];
  }
  iVar8 = *param_1;
  iVar10 = piVar7[7];
  *(int *)(iVar2 + 0x19c) = piVar7[4];
  iVar2 = *piVar7;
  *(int *)(iVar8 + 0x130) = iVar10;
  uVar3 = FUN_000fc82c(param_1 + 1,param_1[7],iVar2,*param_3,param_1 + 9,param_1 + 10);
  iVar8 = *param_1;
  iVar2 = *(int *)(iVar8 + 0xb0);
  *param_2 = uVar3;
  if (iVar2 << 0x13 < 0) {
    if (piVar7[0xc] == 0) {
      if (piVar7[0xf] != 0) {
        uVar5 = piVar7[7];
        uVar4 = piVar7[10];
        iVar2 = piVar7[0xb];
        lVar1 = (ulonglong)uVar4 * (ulonglong)uVar5;
        *(int *)(iVar8 + 0x28) = (int)lVar1;
        *(uint *)(iVar8 + 0x2c) =
             (int)((ulonglong)lVar1 >> 0x20) + uVar5 * iVar2 + ((int)uVar5 >> 0x1f) * uVar4;
      }
    }
    else {
      iVar2 = piVar7[0xb];
      *(int *)(iVar8 + 0x28) = piVar7[10];
      *(int *)(iVar8 + 0x2c) = iVar2;
    }
  }
  param_1[6] = 0;
  iVar2 = piVar7[4];
  iVar8 = piVar7[5];
  iVar10 = piVar7[6];
  iVar6 = piVar7[7];
  param_1[0x16] = 1;
  param_1[0xc] = iVar2;
  param_1[0xd] = iVar8;
  param_1[0xe] = iVar10;
  param_1[0xf] = iVar6;
  iVar2 = piVar7[9];
  iVar8 = piVar7[10];
  iVar10 = piVar7[0xb];
  param_1[0x10] = piVar7[8];
  param_1[0x11] = iVar2;
  param_1[0x12] = iVar8;
  param_1[0x13] = iVar10;
  iVar2 = piVar7[0xd];
  param_1[0x14] = piVar7[0xc];
  param_1[0x15] = iVar2;
  iVar2 = 0;
  if (piVar9 != (int *)0x0) {
    iVar2 = *piVar9;
    iVar8 = av_fifo_size(param_1[7]);
    iVar2 = iVar2 - iVar8;
  }
  return iVar2;
}
