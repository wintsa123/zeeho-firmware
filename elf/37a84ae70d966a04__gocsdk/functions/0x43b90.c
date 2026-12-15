// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_bad_alloc、operator_new、operator_delete、FUN_00073d24、FUN_00073d40，操作全局量 LAB_000411b4、LAB_00041194，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043b90
// 地址：0x43b90
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00043b90(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined *local_3c;
  undefined4 *local_34;
  undefined1 auStack_30 [4];
  int local_2c;

  iVar5 = *param_1;
  iVar8 = *(int *)(param_1[0xd] + 0xc);
  if (*(code **)(iVar5 + 0x24) == (code *)&LAB_000411b4) {
    uVar4 = param_1[0x14];
  }
  else {
    uVar4 = (**(code **)(iVar5 + 0x24))();
    iVar5 = *param_1;
  }
  if (*(code **)(iVar5 + 0x18) == (code *)&LAB_00041194) {
    iVar5 = param_1[0x38];
  }
  else {
    iVar5 = (**(code **)(iVar5 + 0x18))(param_1);
  }
  local_2c = __stack_chk_guard;
  if (uVar4 == 0) {
    puVar2 = (undefined4 *)0x0;
    local_34 = (undefined4 *)0x0;
  }
  else {
    if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar2 = operator_new(uVar4 * 4);
    local_34 = puVar2 + uVar4;
    puVar9 = puVar2;
    uVar7 = uVar4;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0;
      }
      uVar7 = uVar7 - 1;
      puVar9 = puVar9 + 1;
    } while (uVar7 != 0);
    if (0 < (int)uVar4) {
      local_3c = &DAT_00092b9c;
      uVar7 = 0;
      puVar9 = puVar2;
      do {
        puVar10 = operator_new(0x10);
        if (iVar5 == 8000) {
          puVar3 = local_3c;
        }
        else {
          puVar3 = &DAT_00092ba8;
        }
        *(undefined1 *)(puVar10 + 1) = 0;
        *(undefined1 *)((int)puVar10 + 5) = 0;
        *puVar10 = puVar3;
        *(undefined1 *)((int)puVar10 + 6) = 0;
        *(undefined1 *)((int)puVar10 + 7) = 0;
        *(undefined1 *)(puVar10 + 2) = 0;
        *(undefined1 *)((int)puVar10 + 9) = 0;
        *(undefined1 *)((int)puVar10 + 10) = 0;
        *(undefined1 *)((int)puVar10 + 0xb) = 0;
        *(undefined1 *)(puVar10 + 3) = 0;
        *(undefined1 *)((int)puVar10 + 0xd) = 0;
        *(undefined1 *)((int)puVar10 + 0xe) = 0;
        *(undefined1 *)((int)puVar10 + 0xf) = 0;
        pvVar1 = (void *)*puVar9;
        *puVar9 = 0;
        if (pvVar1 != (void *)0x0) {
          operator_delete(pvVar1);
        }
        uVar7 = uVar7 + 1;
        *puVar9 = puVar10;
        puVar9 = puVar9 + 1;
      } while (uVar7 != uVar4);
    }
  }
  FUN_00073d24(auStack_30,*(undefined4 *)(iVar8 + 4));
  puVar10 = *(undefined4 **)(iVar8 + 0xc);
  puVar9 = *(undefined4 **)(iVar8 + 0x10);
  *(undefined4 **)(iVar8 + 0x14) = local_34;
  *(undefined4 **)(iVar8 + 0xc) = puVar2;
  *(undefined4 **)(iVar8 + 0x10) = local_34;
  FUN_00073d40(auStack_30);
  puVar2 = puVar10;
  while (puVar2 != puVar9) {
    puVar6 = puVar2 + 1;
    pvVar1 = (void *)*puVar2;
    puVar2 = puVar6;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
