// 功能：内部函数：作为内部辅助例程执行数据处理；调用 L2CA_BusyInd、timer_cancel、FUN_002766f0、FUN_00276838、__stack_chk_fail，操作全局量 LAB_00276a60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002769f8
// 地址：0x2769f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002769f8(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(byte *)(param_2 + 0x57) != param_3) {
    *(char *)(param_2 + 0x57) = (char)param_3;
    L2CA_BusyInd(param_1,param_3);
    if (param_3 != 0) {
      if (iVar1 == __stack_chk_guard) {
        timer_cancel(param_2 + 0x3c);
        return;
      }
      goto LAB_00276a60;
    }
    FUN_002766f0(param_2);
    if (*(char *)(param_2 + 2) == '\x03') {
      if (iVar1 == __stack_chk_guard) {
        FUN_00276838(param_2);
        return;
      }
      goto LAB_00276a60;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00276a60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
