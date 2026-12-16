// 功能：内部函数：作为内部辅助例程执行数据处理；调用 write、__errno_location、FUN_0002f488、exit，使用字符串 "Failed to write data to pipe! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036fd4
// 地址：0x36fd4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00036fd4(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  size_t __n;
  void *__buf;

  uVar3 = 0;
  __n = 4;
  __buf = param_2;
  do {
    iVar1 = write(param_1,__buf,__n);
    while (-1 < iVar1) {
      uVar3 = uVar3 + iVar1;
      if (3 < uVar3) {
        return;
      }
      __n = 4 - uVar3;
      __buf = (void *)((int)param_2 + uVar3);
      iVar1 = write(param_1,__buf,__n);
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  FUN_0002f488("Failed to write data to pipe!\n");
                    /* WARNING: Subroutine does not return */
  exit(1);
}
