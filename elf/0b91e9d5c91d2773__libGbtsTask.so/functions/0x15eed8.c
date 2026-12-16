// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0015be2c、CsrPmemFree、CsrSchedTimerCancel、CsrSchedTimerSet、FUN_0015a2bc，操作全局量 DAT_0015dcfd，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015eed8
// 地址：0x15eed8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015eed8(int param_1,int param_2,undefined1 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_1d;
  int local_1c;

  iVar4 = *(int *)(param_1 + 0xc0);
  *(undefined1 *)(iVar4 + 5) = param_3;
  *(undefined1 *)(param_1 + 0xbf) = 6;
  local_1c = __stack_chk_guard;
  FUN_0015be2c();
  if (*(char *)(param_1 + 0xc) == '\0') {
    if ((param_4 == 0) || (-1 < *(int *)(param_1 + 0x1c) << 0xf)) {
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0x10;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
      local_1d = 0;
      CsrPmemFree(*(undefined4 *)(param_1 + 0xa0));
      iVar2 = *(int *)(iVar4 + 8);
      if (param_2 == 0) {
        local_1d = 0;
      }
      else {
        local_1d = 0xe;
      }
      *(int *)(param_1 + 0xa0) = param_2;
      if (iVar2 != 0) {
        CsrSchedTimerCancel(iVar2,0,0);
        *(undefined4 *)(iVar4 + 8) = 0;
      }
      uVar3 = CsrSchedTimerSet(5000000,&DAT_0015dcfd,0x43,param_1);
      *(undefined4 *)(iVar4 + 8) = uVar3;
      FUN_0015a2bc(param_1,8,1,&local_1d);
      iVar4 = FUN_0015c830(param_1,0);
      if (iVar4 != 0x20) {
        local_1d = 0;
        FUN_0015a2bc(param_1,8,1,&local_1d);
        FUN_0015c830(param_1,0,0);
      }
      if (*(char *)(param_1 + 0xc) == '\0') {
        FUN_0015ed1c(param_1);
      }
      else {
        *(undefined1 *)(param_1 + 0xd) = 0;
      }
    }
    else {
      *(int *)(iVar4 + 0x28) = param_2;
      uVar1 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0x11;
      *(undefined1 *)(param_1 + 0xf) = uVar1;
      CsrBtCmL2caDataAbortReq_struct();
      CsrBtCmPutMessageDownstream();
    }
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 0x11;
    *(undefined1 *)(param_1 + 0xf) = uVar1;
    *(int *)(iVar4 + 0x28) = param_2;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
