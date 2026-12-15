// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f440、FUN_0006c198、__stack_chk_fail，操作全局量 LAB_0006c388，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c1e8
// 地址：0x6c1e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006c1e8(int param_1,int param_2,double *param_3)

{
  int iVar1;
  uint uVar2;
  double *pdVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_78;
  double local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_5c;

  local_5c = __stack_chk_guard;
  if (*(int *)(param_2 + 0x80) != 0) {
    uVar4 = 0;
    pdVar3 = (double *)(param_2 + 0x40);
    do {
      local_70 = *pdVar3;
      local_78 = pdVar3[-8];
      local_68 = *(undefined4 *)(pdVar3 + -4);
      uStack_64 = *(undefined4 *)((int)pdVar3 + -0x1c);
      uVar5 = FUN_0006f440(&local_78,param_1 + 0x14);
      dVar6 = (double)CONCAT44(extraout_s1,uVar5);
      uVar5 = FUN_0006f440(&local_78,param_1);
      dVar7 = (double)CONCAT44(extraout_s1_00,uVar5);
      if (((*pdVar3 < 200.0) || (2000.0 < *pdVar3)) || (pdVar3[-8] < -2.0)) {
        dVar6 = dVar7 * 1e-12;
      }
      else if (-0.9 < pdVar3[-8]) {
        dVar7 = dVar6 * 1e-12;
      }
      dVar6 = *(double *)(param_1 + 0x28) * dVar6;
      dVar6 = dVar6 / (dVar6 + (1.0 - *(double *)(param_1 + 0x28)) * dVar7);
      if (0.99 < dVar6) {
        dVar8 = 0.010000000000000009;
        dVar7 = 0.99;
      }
      else {
        dVar7 = 0.01;
        if (dVar6 < 0.01) {
          dVar8 = 0.99;
        }
        else {
          dVar8 = 1.0 - dVar6;
          dVar7 = dVar6;
        }
      }
      dVar7 = *param_3 * dVar7;
      *param_3 = dVar7 / (dVar7 + (1.0 - *param_3) * dVar8);
      param_3 = param_3 + 1;
      iVar1 = FUN_0006c198(param_1);
      if (iVar1 < 0) {
        uVar5 = 0xffffffff;
        goto LAB_0006c388;
      }
      dVar7 = *(double *)(param_1 + 0x28);
      if (0.99 < dVar7) {
        dVar7 = 0.99;
      }
      else if (dVar7 < 0.01) {
        dVar7 = 0.01;
      }
      uVar2 = *(uint *)(param_2 + 0x80);
      uVar4 = uVar4 + 1;
      *(double *)(param_1 + 0x28) = dVar7;
      pdVar3 = pdVar3 + 1;
    } while (uVar4 < uVar2);
  }
  uVar5 = 0;
LAB_0006c388:
  if (local_5c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
