// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dfb_state_set_destination、direct_clock_get_millis、direct_thread_self_name、direct_gettid、FUN_00019ab8，使用字符串 "NO NAME"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014964
// 地址：0x14964
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014964(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;

  if (param_2 == 0) {
    return 0x192fa3ac;
  }
  dfb_state_set_destination(param_1 + 0x4008,*(undefined4 *)(param_2 + 0x68));
  iVar3 = *(int *)(*(int *)(param_2 + 0x68) + 0xd0);
  iVar4 = *(int *)(*(int *)(param_2 + 0x68) + 0xd4);
  if (iVar3 < 0) {
    uVar5 = direct_clock_get_millis();
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    pcVar1 = (char *)direct_thread_self_name();
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "  NO NAME  ";
    }
    direct_gettid();
    FUN_00019ab8((int)uVar5,uVar2,1000,0);
    FUN_00019ab8((int)uVar5,uVar2,1000,0);
    direct_log_printf(0,
                      "(!) [%-15s %3lld.%03lld] (%5d) *** Assertion [%s] failed *** [%s:%d in %s()]\n"
                      ,pcVar1);
    direct_trace_print_stack(0);
  }
  if (iVar4 < 0) {
    uVar5 = direct_clock_get_millis();
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    pcVar1 = (char *)direct_thread_self_name();
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "  NO NAME  ";
    }
    direct_gettid();
    FUN_00019ab8((int)uVar5,uVar2,1000,0);
    FUN_00019ab8((int)uVar5,uVar2,1000,0);
    direct_log_printf(0,
                      "(!) [%-15s %3lld.%03lld] (%5d) *** Assertion [%s] failed *** [%s:%d in %s()]\n"
                      ,pcVar1);
    direct_trace_print_stack(0);
  }
  if ((((*(int *)(param_1 + 0x4044) != 0) || (*(int *)(param_1 + 0x4048) != 0)) ||
      (iVar3 != *(int *)(param_1 + 0x404c))) || (iVar4 != *(int *)(param_1 + 0x4050))) {
    *(undefined4 *)(param_1 + 0x4044) = 0;
    *(undefined4 *)(param_1 + 0x4048) = 0;
    *(int *)(param_1 + 0x404c) = iVar3;
    *(int *)(param_1 + 0x4050) = iVar4;
    *(uint *)(param_1 + 0x4034) = *(uint *)(param_1 + 0x4034) | 4;
  }
  return 0;
}
