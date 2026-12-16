// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、FUN_00073d24、FUN_0004254c、FUN_00073d40，操作全局量 LAB_000428d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00042854
// 地址：0x42854
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00042854(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_20 [4];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar2 = param_1;
  piVar3 = param_2;
  while (((*piVar3 == *(int *)(iVar2 + 0x3c) && (piVar3[1] == *(int *)(iVar2 + 0x40))) &&
         ((char)piVar3[2] == *(char *)(iVar2 + 0x44)))) {
    piVar3 = piVar3 + 4;
    iVar2 = iVar2 + 0x10;
    if (piVar3 == param_2 + 0x10) {
      uVar1 = 0;
LAB_000428d0:
      if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar1);
      }
      return;
    }
  }
  FUN_00073d24(auStack_20,param_1 + 0x1c);
  uVar1 = FUN_0004254c(param_1,param_2);
  FUN_00073d40(auStack_20);
  goto LAB_000428d0;
}
