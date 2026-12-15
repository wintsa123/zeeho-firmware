// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_0007dbd8、FUN_0001c430、CARRY4，操作全局量 DAT_00099400，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fe5c
// 地址：0x1fe5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001fe5c(int param_1,uint *param_2,undefined4 *param_3,uint *param_4,uint param_5,
                uint param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int extraout_r2;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  if ((DAT_00099400 != (code *)0x0) && (iVar1 = (*DAT_00099400)(0xc9), iVar1 != 0)) {
    return 0x10a;
  }
  if (param_2[0xb] != 0) {
    pcVar4 = *(code **)(*(int *)param_2[6] + 0x48);
    (*pcVar4)((int *)param_2[6],pcVar4,0,0,param_2[0xb]);
    param_2[0xb] = 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = param_5;
  param_2[1] = param_6;
  uVar6 = *param_4;
  uVar7 = param_4[1];
  piVar2 = (int *)*param_3;
  uVar5 = *(uint *)(*(int *)(iVar1 + 0x18) + 0x90);
  param_2[6] = (uint)piVar2;
  param_2[2] = uVar6;
  param_2[3] = uVar7;
  iVar1 = (int)uVar5 >> 0x1f;
  if (((((int)((iVar1 - uVar7) - (uint)(uVar5 < uVar6)) < 0 !=
         (SBORROW4(iVar1,uVar7) != SBORROW4(iVar1 - uVar7,(uint)(uVar5 < uVar6)))) ||
       (*(int *)*piVar2 < 3)) ||
      (pcVar4 = (code *)((int *)*piVar2)[0x11],
      iVar1 = (*pcVar4)(piVar2,pcVar4,0,0,uVar6,param_2 + 0xb), iVar1 == 0)) &&
     (iVar1 = 0, param_2[0xb] == 0)) {
    uVar5 = *(uint *)(*(int *)(param_1 + 8) + 0xc);
    FUN_0007dbd8(*param_2,param_2[1],uVar5,(int)uVar5 >> 0x1f);
    iVar3 = extraout_r2;
    if (param_2[9] == 0) {
      uVar6 = FUN_0001c430(uVar5,(int)uVar5 >> 0x1f);
      param_2[9] = uVar6;
      if (uVar6 == 0) {
        param_2[10] = uVar5;
        return 7;
      }
      param_2[10] = uVar5;
      if (extraout_r2 != 0) {
        iVar3 = 1;
      }
    }
    else if (extraout_r2 != 0) {
      iVar3 = 1;
    }
    iVar1 = 0;
    if (iVar3 != 0) {
      uVar8 = *param_2;
      uVar5 = uVar5 - extraout_r2;
      uVar6 = param_2[2];
      uVar7 = param_2[3];
      iVar1 = param_2[1] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
      bVar9 = uVar6 < uVar8 + uVar5;
      if ((int)((uVar7 - iVar1) - (uint)bVar9) < 0 !=
          (SBORROW4(uVar7,iVar1) != SBORROW4(uVar7 - iVar1,(uint)bVar9))) {
        uVar5 = uVar6 - uVar8;
      }
                    /* WARNING: Could not recover jumptable at 0x0001ff36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(int *)param_2[6] + 8))
                        ((int *)param_2[6],param_2[9] + extraout_r2,uVar5);
      return iVar1;
    }
  }
  return iVar1;
}
