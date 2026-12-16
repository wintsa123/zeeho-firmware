// 功能：实现 CsrTimerCreate：初始化、分配或创建对象并建立所需关联；调用 timer_create、__stack_chk_fail，根据条件分支处理。
// 名称：CsrTimerCreate
// 地址：0x2941bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTimerCreate(undefined4 param_1,sigval_t param_2,timer_t *param_3)

{
  int iVar1;
  undefined4 uVar2;
  sigval_t local_5c [2];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_4c = 0;
  local_54 = 2;
  local_5c[0].sival_int = param_2.sival_int;
  local_50 = param_1;
  iVar1 = timer_create(0,(sigevent *)local_5c,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 7;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
