// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000288a0、CARRY4、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028a84
// 地址：0x28a84
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00028a84(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 uint param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint in_fpscr;
  undefined4 uVar7;
  undefined4 extraout_s1;
  double dVar8;

  if ((0 < param_3) && (0 < param_4)) {
    piVar3 = (int *)(param_2 + -4);
    iVar6 = 0;
    do {
      uVar1 = iVar6 * param_5;
      uVar7 = FUN_000288a0(param_10,param_2,param_7 + uVar1,
                           param_8 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_7,uVar1),param_9);
      param_2 = iVar6 * 2;
      piVar2 = piVar3;
      piVar4 = param_1;
      do {
        piVar2 = piVar2 + 1;
        piVar5 = piVar4 + 1;
        dVar8 = (double)VectorSignedToFloat((int)*(short *)(*piVar2 + param_2),
                                            (byte)(in_fpscr >> 0x16) & 3);
        *(short *)(*piVar4 + param_2) =
             (short)(longlong)(dVar8 * (double)CONCAT44(extraout_s1,uVar7));
        piVar4 = piVar5;
      } while (piVar5 != param_1 + param_4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  return;
}
