// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00017568、CARRY4，操作全局量 DAT_000179d0、DAT_00017998，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013eec
// 地址：0x13eec
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int FUN_00013eec(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;

  if ((int)(-(uint)(2000 < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(2000 < param_1)))) {
    iVar4 = param_1 - 2000;
    iVar5 = param_2 + -1 + (uint)(1999 < param_1);
  }
  else {
    iVar4 = param_1 - 0x7d1;
    iVar5 = param_2 + (uint)(2000 < param_1) + -1;
  }
  lVar7 = FUN_00017568(iVar4,iVar5,100,0,param_4);
  lVar8 = FUN_00017568(iVar4,iVar5,0xfffffe70,0xffffffff);
  uVar1 = (uint)(lVar7 + lVar8);
  uVar2 = uVar1 * 0x10;
  uVar3 = uVar2 + param_1;
  iVar4 = ((int)((ulonglong)(lVar7 + lVar8) >> 0x20) * 0x10 | uVar1 >> 0x1c) + param_2 +
          (uint)CARRY4(uVar2,param_1);
  if ((int)(-(uint)(0x7b2 < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7b2 < param_1)))) {
    bVar6 = 7 < uVar3;
    uVar3 = uVar3 - 8;
    iVar4 = iVar4 + -1 + (uint)bVar6;
  }
  FUN_00017568(param_1,param_2,100,0,param_4);
  if ((extraout_r3 == 0 && extraout_r2 == 0) &&
     (FUN_00017568(param_1,param_2,400,0,param_4), extraout_r3_00 != 0 || extraout_r2_00 != 0)) {
    bVar6 = 0xfffffff4 < uVar3;
    uVar3 = uVar3 + 0xb;
    iVar4 = iVar4 + (uint)bVar6;
  }
  iVar5 = param_2 + -1 + (uint)(param_1 != 0);
  FUN_00017568(param_1 - 1,iVar5,100,0,param_4);
  if ((extraout_r3_01 == 0 && extraout_r2_01 == 0) &&
     (FUN_00017568(param_1 - 1,iVar5,400,0), extraout_r3_02 != 0 || extraout_r2_02 != 0)) {
    bVar6 = 0xffffffee < uVar3;
    uVar3 = uVar3 + 0x11;
    iVar4 = iVar4 + (uint)bVar6;
  }
  FUN_00017568(uVar3,iVar4,0x1c,0);
  iVar4 = extraout_r2_03;
  if (extraout_r3_03 < 0) {
    iVar4 = extraout_r2_03 + 0x1c;
  }
  if ((int)(-(uint)(0x7b2 < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7b2 < param_1)))) {
    iVar4 = *(int *)(&DAT_000179d0 + iVar4 * 4);
  }
  else {
    iVar4 = (int)*(short *)(&DAT_00017998 + iVar4 * 2);
  }
  return iVar4;
}
