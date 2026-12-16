// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close、waitpid、__errno_location、FUN_0003fe04、kill，操作全局量 LAB_000213aa、DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021340
// 地址：0x21340
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00021340(int param_1)

{
  code *pcVar1;
  __pid_t __pid;
  __pid_t _Var2;
  int *piVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x14) != -1) {
    close(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  __pid = *(int *)(param_1 + 0x18);
  if (__pid != 0) {
    iVar4 = 0;
    while( true ) {
      _Var2 = waitpid(__pid,(int *)0x0,1);
      __pid = *(int *)(param_1 + 0x18);
      if (__pid == _Var2) break;
      piVar3 = __errno_location();
      if (*piVar3 == 10) break;
      if (iVar4 == 1) {
        FUN_0003fe04(1,0);
        __pid = *(__pid_t *)(param_1 + 0x18);
LAB_000213aa:
        iVar4 = iVar4 + 1;
      }
      else if (iVar4 == 2) {
        kill(__pid,9);
        __pid = *(__pid_t *)(param_1 + 0x18);
        iVar4 = 3;
      }
      else {
        if (iVar4 != 0) {
          if (iVar4 != 3) goto LAB_000213aa;
          break;
        }
        kill(__pid,0xf);
        __pid = *(__pid_t *)(param_1 + 0x18);
        iVar4 = 1;
      }
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x1c));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}
