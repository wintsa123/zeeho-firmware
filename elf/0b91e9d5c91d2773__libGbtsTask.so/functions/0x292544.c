// 功能：实现 CsrDirChange：处理相关业务逻辑；调用 chdir、__errno_location、__stack_chk_fail，根据条件分支处理。
// 名称：CsrDirChange
// 地址：0x292544
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDirChange(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = chdir(param_1);
  uVar4 = 0;
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 2) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
