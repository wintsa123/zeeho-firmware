// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00276680、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002766f0
// 地址：0x2766f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002766f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar4 = *(undefined4 **)(param_1 + 0x28);
  while (iVar2 = __stack_chk_guard, puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = *puVar4;
    FUN_00276680(param_1 + 0x24,param_1 + 0x49);
    puVar4 = *(undefined4 **)(param_1 + 0x28);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
