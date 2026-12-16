// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、SIG_ConfigOptionsLength、CsrPmemAlloc、SIG_ConfigSerialise、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002721fc
// 地址：0x2721fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002721fc(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  CsrPmemFree(*param_1);
  *(undefined2 *)((int)param_1 + 6) = 0;
  uVar1 = SIG_ConfigOptionsLength(param_2);
  *(undefined2 *)(param_1 + 1) = uVar1;
  iVar2 = CsrPmemAlloc();
  *param_1 = iVar2;
  if (iVar2 == 0) {
    *(undefined2 *)(param_1 + 1) = 0;
  }
  else {
    local_18 = iVar2;
    SIG_ConfigSerialise(&local_18,param_2);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
