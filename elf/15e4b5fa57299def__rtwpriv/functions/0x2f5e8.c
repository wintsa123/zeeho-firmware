// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000138f4、FUN_0000e658、FUN_0002070c、FUN_00009138，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f5e8
// 地址：0x2f5e8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0002f5e8(uint param_1,int param_2,undefined4 param_3,code *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  code **ppcVar4;
  code **extraout_r3;
  undefined4 uVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  undefined8 uVar9;
  code **ppcStack_44;
  code *local_18;
  code *local_14;

  pcVar6 = local_14;
  pcVar7 = local_18;
  *(undefined4 *)(param_2 + -4) = param_6;
  *(undefined4 *)(param_2 + -8) = param_7;
  software_interrupt(0);
  if (param_1 == 0) {
    local_14 = (code *)0x0;
    local_18 = param_4;
    (*pcVar6)(pcVar7);
    uVar9 = FUN_000138f4();
    uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
    pcVar7 = (code *)0x0;
    ppcStack_44 = &local_18;
    if ((extraout_r2 & 0x1380000) != 0) {
      pcVar7 = local_18;
      ppcStack_44 = &local_14;
    }
    pcVar6 = (code *)0x0;
    ppcVar4 = extraout_r3;
    if ((extraout_r2 & 0x1280000) != 0) {
      ppcVar4 = ppcStack_44 + 1;
      pcVar6 = *ppcStack_44;
      ppcStack_44 = ppcVar4;
    }
    pcVar8 = (code *)0x0;
    if ((extraout_r2 & 0x1200000) != 0) {
      pcVar8 = *ppcStack_44;
    }
    iVar2 = FUN_0000e658((int)uVar9,uVar3,ppcVar4);
    uVar5 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0xc) = 0;
    FUN_0002f5e8(extraout_r2,uVar3 & 0xfffffff0,pcVar7,pcVar6,pcVar8,(int)uVar9,extraout_r3);
    *(undefined4 *)(iVar2 + 0xc) = uVar5;
                    /* WARNING: Could not recover jumptable at 0x00020776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = FUN_0002070c();
    return uVar3;
  }
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_00009138();
  *piVar1 = -param_1;
  return 0xffffffff;
}
