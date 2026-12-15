// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrSchedTimerCancel、CsrSchedTimerSet、FUN_0015ed1c、__stack_chk_fail，操作全局量 DAT_0015b451，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015f964
// 地址：0x15f964
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015f964(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  *(undefined1 *)(param_1 + 0x10) = param_2;
  *(undefined1 *)(param_1 + 0xbf) = 1;
  iVar2 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x2c) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x2c),0);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  uVar4 = CsrSchedTimerSet(20000000,&DAT_0015b451,0,param_1);
  uVar1 = *(undefined1 *)(param_1 + 0xe);
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  *(undefined1 *)(param_1 + 0xe) = 6;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  iVar3 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xc) == '\0') {
    if (iVar2 == __stack_chk_guard) {
      FUN_0015ed1c(param_1);
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xd) = 0;
    if (iVar2 == iVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
