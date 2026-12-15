// 功能：实现 CsrBtAvCancelConnectReqNullStateHandler：初始化、分配或创建对象并建立所需关联；调用 CsrMessageQueuePop、CsrPmemFree、CsrMessageQueuePush、CsrBtAvConnectCfmSend、__stack_chk_fail，操作全局量 LAB_00162ea8，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvCancelConnectReqNullStateHandler
// 地址：0x162e34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCancelConnectReqNullStateHandler(int param_1)

{
  bool bVar1;
  int iVar2;
  short local_2e;
  short *local_2c;
  undefined4 local_28;
  int local_24;

  bVar1 = false;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  while (iVar2 = CsrMessageQueuePop(param_1 + 0x77c,&local_2e,&local_2c), iVar2 != 0) {
    while (((!bVar1 && (local_2e == 0x11a)) && (*local_2c == 2))) {
      bVar1 = true;
      CsrPmemFree(local_2c);
      iVar2 = CsrMessageQueuePop(param_1 + 0x77c,&local_2e,&local_2c);
      if (iVar2 == 0) goto LAB_00162ea8;
    }
    CsrMessageQueuePush(&local_28,local_2e,local_2c);
  }
LAB_00162ea8:
  *(undefined4 *)(param_1 + 0x77c) = local_28;
  if (bVar1) {
    CsrBtAvConnectCfmSend
              (*(undefined2 *)(param_1 + 0x78e),0,*(undefined4 *)(*(int *)(param_1 + 0x774) + 4),
               *(undefined4 *)(*(int *)(param_1 + 0x774) + 8),0x8004,0x14,0);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
