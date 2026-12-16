// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000525fc、__stack_chk_fail，操作全局量 LAB_000528a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052870
// 地址：0x52870
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00052870(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    uVar3 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x28))(param_1);
    param_1[5] = uVar2;
    uVar1 = param_1[2] - param_1[1] >> 2;
    if ((int)uVar1 < (int)uVar2) {
      local_20 = 0;
      if (uVar1 < uVar2) {
        FUN_000525fc(param_1 + 1,param_1[2],uVar2 - uVar1,&local_20);
        uVar2 = param_1[5];
      }
      else if (uVar2 < uVar1) {
        param_1[2] = param_1[1] + uVar2 * 4;
      }
    }
    if (0 < (int)uVar2) {
      iVar4 = 0;
      do {
        iVar5 = param_1[1];
        if (*(int *)(iVar5 + iVar4 * 4) == 0) {
          uVar3 = (**(code **)(*param_1 + 0x18))(param_1);
          *(undefined4 *)(iVar5 + iVar4 * 4) = uVar3;
          if (*(int *)(param_1[1] + iVar4 * 4) == 0) {
            uVar3 = 0xfffffffe;
            goto LAB_000528a4;
          }
        }
        iVar5 = (**(code **)(*param_1 + 0x1c))(param_1);
        if (iVar5 != 0) {
          uVar3 = (**(code **)(*param_1 + 0x2c))(param_1,*(undefined4 *)(param_1[1] + iVar4 * 4));
          goto LAB_000528a4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_1[5]);
    }
    *(undefined1 *)(param_1 + 4) = 1;
    uVar3 = (**(code **)(*param_1 + 0x14))(param_1);
  }
LAB_000528a4:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
