// 功能：实现 CsrBtCmRemoveSavedOutgoingConnectMessage：初始化、分配或创建对象并建立所需关联；调用 CsrMessageQueuePop、__stack_chk_fail、CsrMessageQueuePush、CsrPmemFree，操作全局量 LAB_001b6f6e、LAB_001b6fb2，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmRemoveSavedOutgoingConnectMessage
// 地址：0x1b6f28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRemoveSavedOutgoingConnectMessage(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short local_36;
  ushort *local_34;
  undefined4 local_30;
  int local_2c;

  iVar4 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
  do {
    while( true ) {
      iVar2 = CsrMessageQueuePop(param_1 + 0x198,&local_36,&local_34);
      iVar1 = __stack_chk_guard;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x198) = local_30;
        if (local_2c != iVar1) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(iVar4);
        }
        return;
      }
      if (iVar4 == 0) break;
      iVar4 = 1;
LAB_001b6f6e:
      CsrMessageQueuePush(&local_30,local_36,local_34);
    }
    uVar3 = (uint)*local_34;
    if (uVar3 != param_2 || local_36 != 0x104) goto LAB_001b6f6e;
    if (uVar3 == 0x102) {
      if (((byte)local_34[3] == param_3) && (local_34[9] == param_4)) {
        iVar4 = 1;
        CsrPmemFree(local_34);
      }
      else {
LAB_001b6fb2:
        CsrMessageQueuePush(&local_30,0x104);
      }
    }
    else {
      if (((uVar3 != 0x10a) || (local_34[2] != param_3)) || (local_34[9] != param_4))
      goto LAB_001b6fb2;
      iVar4 = 1;
      CsrPmemFree(*(undefined4 *)(local_34 + 0xc));
      CsrPmemFree(local_34);
    }
  } while( true );
}
