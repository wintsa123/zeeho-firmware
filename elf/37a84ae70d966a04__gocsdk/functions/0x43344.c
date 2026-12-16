// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0004647c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043344
// 地址：0x43344
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00043344(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xaa) == '\0') {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x38);
  piVar7 = *(int **)(iVar8 + 8);
  if (piVar7 == (int *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x9c);
    uVar4 = *(undefined4 *)(param_1 + 0xa0);
    uVar5 = *(undefined4 *)(param_1 + 0xa4);
    pvVar3 = operator_new(0x93c4);
    FUN_0004647c(uVar2,uVar4,uVar5,pvVar3,param_1 + 0x90);
    piVar7 = *(int **)(iVar8 + 8);
    *(undefined4 *)(iVar8 + 8) = 0;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
    }
    iVar6 = *(int *)(param_1 + 0x38);
    *(void **)(iVar8 + 8) = pvVar3;
    piVar7 = *(int **)(iVar6 + 8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x000433b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar7 + 0xc))(piVar7,10,*(undefined4 *)(param_1 + 0xf0));
  return;
}
