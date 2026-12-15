// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q、av_rescale_q_rnd、SBORROW4、FUN_00033f8c、FUN_00034060，操作全局量 LAB_000342d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003417c
// 地址：0x3417c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003417c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                int param_6,uint param_7,int param_8,uint param_9)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  uVar13 = CONCAT44(param_8,param_7);
  uVar12 = CONCAT44(param_4,param_3);
  uVar11 = CONCAT44(param_6,param_5);
  iVar7 = *(int *)(param_1 + 0xc);
  local_3c = *(undefined4 *)(iVar7 + 0x10);
  uVar1 = *(undefined4 *)(iVar7 + 8);
  if (*(int *)(iVar7 + 0x18) == 0) {
    return -0x1d;
  }
  if ((param_9 & 10) != 0) {
    return -0x26;
  }
  *(undefined4 *)(iVar7 + 0x10) = 0;
  if (-1 < (int)param_2) {
    if (*(uint *)(param_1 + 0x18) <= param_2) {
      iVar3 = -0x16;
      goto LAB_000342d0;
    }
    local_2c = 1000000;
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    local_30 = 1;
    local_38 = *(undefined4 *)(iVar3 + 0x28);
    uStack_34 = *(undefined4 *)(iVar3 + 0x2c);
    uVar11 = av_rescale_q(param_5,param_6,local_38,uStack_34,1,1000000);
    uVar12 = av_rescale_q_rnd(param_3,param_4,local_38,uStack_34,local_30,local_2c,0x2003);
    uVar13 = av_rescale_q_rnd(param_7,param_8,local_38,uStack_34,local_30,local_2c,0x2002);
  }
  param_8 = (int)((ulonglong)uVar13 >> 0x20);
  param_7 = (uint)uVar13;
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  param_6 = (int)((ulonglong)uVar11 >> 0x20);
  param_5 = (uint)uVar11;
  uVar2 = *(uint *)(iVar7 + 0xc);
  uVar8 = 0;
  while (1 < (int)(uVar2 - uVar8)) {
    uVar4 = (int)(uVar2 + uVar8) / 2;
    iVar5 = *(int *)(iVar7 + 4) + uVar4 * 0x20;
    iVar3 = *(int *)(iVar5 + 0xc);
    bVar10 = param_5 < *(uint *)(iVar5 + 8);
    if ((int)((param_6 - iVar3) - (uint)bVar10) < 0 ==
        (SBORROW4(param_6,iVar3) != SBORROW4(param_6 - iVar3,(uint)bVar10))) {
      uVar8 = uVar4;
    }
    else {
      uVar2 = uVar4;
    }
  }
  iVar3 = FUN_00033f8c(param_1,uVar8);
  if ((-1 < iVar3) &&
     ((iVar3 = FUN_00034060(*(undefined4 *)(param_1 + 0xc),param_2,(int)uVar12,uVar9,uVar11,uVar13,
                            param_9), -1 < iVar3 ||
      ((((uVar8 < *(int *)(iVar7 + 0xc) - 1U &&
         (iVar5 = *(int *)(iVar7 + 4) + (uVar8 + 1) * 0x20, iVar6 = *(int *)(iVar5 + 0xc),
         bVar10 = *(uint *)(iVar5 + 8) < param_7,
         (int)((iVar6 - param_8) - (uint)bVar10) < 0 !=
         (SBORROW4(iVar6,param_8) != SBORROW4(iVar6 - param_8,(uint)bVar10)))) &&
        (iVar3 = FUN_00033f8c(param_1), -1 < iVar3)) &&
       (iVar3 = FUN_00034060(*(undefined4 *)(param_1 + 0xc),param_2,(int)uVar12,uVar9,uVar11,uVar13,
                             param_9), -1 < iVar3)))))) {
    avformat_close_input(&local_3c);
    return iVar3;
  }
  if (*(int *)(iVar7 + 0x10) != 0) {
    avformat_close_input(iVar7 + 0x10);
  }
LAB_000342d0:
  *(undefined4 *)(iVar7 + 0x10) = local_3c;
  *(undefined4 *)(iVar7 + 8) = uVar1;
  return iVar3;
}
