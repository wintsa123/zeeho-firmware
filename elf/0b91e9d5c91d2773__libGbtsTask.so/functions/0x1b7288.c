// 功能：实现 CsrBtCmRemoveSavedIncomingConnectMessages：初始化、分配或创建对象并建立所需关联；调用 CsrMessageQueuePop、__stack_chk_fail、CsrBtBdAddrEq、CsrMessageQueuePush、CsrPmemFree，操作全局量 LAB_001b72be，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmRemoveSavedIncomingConnectMessages
// 地址：0x1b7288
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRemoveSavedIncomingConnectMessages(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  short local_36;
  short *local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_30 = 0;
  local_40 = param_2;
  uStack_3c = param_3;
LAB_001b72be:
  do {
    iVar2 = CsrMessageQueuePop(param_1 + 0x198,&local_36,&local_34);
    while( true ) {
      iVar1 = __stack_chk_guard;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x198) = local_30;
        if (local_2c != iVar1) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (local_36 == 5) {
        if (*local_34 != 0x542) goto LAB_001b72be;
        iVar2 = CsrBtBdAddrEq(local_34 + 6,&local_40);
      }
      else {
        if (local_36 != 6) {
          CsrMessageQueuePush(&local_30,local_36,local_34);
          goto LAB_001b72be;
        }
        if (*local_34 != 0x686) goto LAB_001b72be;
        iVar2 = CsrBtBdAddrEq(local_34 + 2,&local_40);
      }
      if (iVar2 != 0) break;
      CsrMessageQueuePush(&local_30,local_36,local_34);
      iVar2 = CsrMessageQueuePop(param_1 + 0x198,&local_36,&local_34);
    }
    CsrPmemFree(local_34);
  } while( true );
}
