// 功能：实现 CsrBtScIgnorePendingMessages：处理相关业务逻辑；调用 CsrMessageQueuePop、CsrMessageQueuePush、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtScIgnorePendingMessages
// 地址：0x18b2d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScIgnorePendingMessages(undefined4 *param_1)

{
  int iVar1;
  undefined2 local_2e;
  int local_2c;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  while (iVar1 = CsrMessageQueuePop(param_1,&local_2e,&local_2c), iVar1 != 0) {
    *(undefined1 *)(local_2c + 2) = 1;
    CsrMessageQueuePush(&local_28,local_2e);
  }
  *param_1 = local_28;
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
