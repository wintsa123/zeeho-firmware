// 功能：实现 CsrMessageQueueRestore：输出日志或调试信息；调用 CsrMessageQueuePop、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrMessageQueueRestore
// 地址：0x2b5dd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMessageQueueRestore(int *param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  undefined2 local_2a;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  sVar2 = 0;
  if (*param_1 == 0) {
    sVar2 = 0;
  }
  else {
    while( true ) {
      iVar1 = CsrMessageQueuePop(param_1,&local_2a,&local_28);
      if (iVar1 == 0) break;
      CsrSchedMessagePut(param_2,local_2a,local_28);
      sVar2 = sVar2 + 1;
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2);
  }
  return;
}
