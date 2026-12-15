// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_bad_alloc、operator_new、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e7c0
// 地址：0x4e7c0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004e7c0(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;

  puVar5 = (undefined4 *)*param_1;
  if ((uint)(param_1[2] - (int)puVar5 >> 2) < param_2) {
    if (param_2 == 0) {
      puVar7 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)0x0;
    }
    else {
      if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar2 = operator_new(param_2 * 4);
      puVar7 = puVar2 + param_2;
      uVar1 = *param_3;
      puVar5 = puVar2;
      do {
        param_2 = param_2 - 1;
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      } while (param_2 != 0);
      puVar5 = (undefined4 *)*param_1;
    }
    *param_1 = puVar2;
    param_1[1] = puVar7;
    param_1[2] = puVar7;
    if (puVar5 != (undefined4 *)0x0) {
      operator_delete(puVar5);
      return;
    }
  }
  else {
    puVar7 = (undefined4 *)param_1[1];
    uVar4 = (int)puVar7 - (int)puVar5 >> 2;
    if (param_2 <= uVar4) {
      uVar1 = *param_3;
      if (param_2 != 0) {
        uVar4 = param_2;
        puVar7 = puVar5;
        do {
          uVar4 = uVar4 - 1;
          *puVar7 = uVar1;
          puVar7 = puVar7 + 1;
        } while (uVar4 != 0);
        puVar5 = puVar5 + param_2;
      }
      param_1[1] = puVar5;
      return;
    }
    uVar1 = *param_3;
    if (puVar5 != puVar7) {
      do {
        puVar2 = puVar5 + 1;
        *puVar5 = uVar1;
        puVar5 = puVar2;
      } while (puVar7 != puVar2);
      uVar1 = *param_3;
    }
    iVar3 = param_2 - uVar4;
    puVar5 = puVar7;
    for (iVar6 = iVar3; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
    }
    param_1[1] = puVar7 + iVar3;
  }
  return;
}
