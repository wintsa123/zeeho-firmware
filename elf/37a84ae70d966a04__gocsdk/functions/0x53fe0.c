// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、FUN_000525e0、FUN_000525e8、FUN_0005e3cc、FUN_0007fe10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053fe0
// 地址：0x53fe0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00053fe0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [4];
  int local_24;

  local_24 = __stack_chk_guard;
  FUN_00073d24(auStack_28,*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_000525e0(param_1 + 4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else if (*(char *)(param_1 + 0x25) == '\0') {
    uVar4 = FUN_000525e8(param_1 + 4,0);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))();
    uVar3 = FUN_0005e3cc(param_2);
    iVar1 = FUN_0007fe10(uVar4,uVar2,uVar3,*(undefined4 *)(param_1 + 0x30));
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 0;
      FUN_0005e5cc(param_2,1);
      uVar4 = 0;
    }
    else if (iVar1 == 1) {
      *(undefined1 *)(param_1 + 0x24) = 1;
      FUN_0005e5cc(param_2,0);
      uVar4 = 0;
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  else {
    uVar4 = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  FUN_00073d40(auStack_28);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
