// 功能：实现 CsrFileFlush：复制、移动或整理数据；调用 fsync、__errno_location、__stack_chk_fail，根据条件分支处理。
// 名称：CsrFileFlush
// 地址：0x2921dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileFlush(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = fsync(*param_1);
  uVar4 = 0;
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 9) {
      uVar4 = 5;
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
