// 功能：实现 CH_DataSendQueued：设置、写入或发送数据；调用 dm_acl_is_ble、dm_acl_is_connected、SIGH_SignalPresend、FLOW_DataPresend、CH_EmptyAbortQueue，操作全局量 LAB_0026d5ca、LAB_0026d5e8，根据条件分支处理，包含循环遍历。
// 名称：CH_DataSendQueued
// 地址：0x26d548
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_DataSendQueued(int param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar2 = __stack_chk_guard;
  iVar4 = param_1 + -0x58;
  iVar3 = dm_acl_is_ble(iVar4);
  if ((((iVar3 != 0) || (LYMCB._4_2_ != 0)) &&
      ((iVar3 = dm_acl_is_ble(iVar4), iVar3 == 0 || (LYMCB._12_2_ != 0)))) &&
     ((iVar3 = dm_acl_is_connected(iVar4), iVar3 != 0 && (*(char *)(param_2 + 2) == '\0')))) {
    iVar3 = *(int *)(param_2 + 0x14);
    iVar4 = param_2 + param_3 * 4;
    *(undefined1 *)(param_2 + 2) = 1;
    do {
      if (iVar3 == 0) {
        while( true ) {
          puVar5 = *(undefined4 **)(iVar4 + 4);
          if (puVar5 == (undefined4 *)0x0) {
            *(undefined4 *)(param_2 + param_3 * 4 + 4) = 0;
            *(undefined4 *)(param_2 + 0x14) = 0;
            goto LAB_0026d5ca;
          }
          *(undefined4 *)(iVar4 + 4) = *puVar5;
          *(undefined4 **)(param_2 + 0x14) = puVar5;
          *puVar5 = 0;
          if (*(char *)(puVar5 + 2) != '\0') break;
          if (puVar5[1] == 1) {
            SIGH_SignalPresend(param_1,puVar5);
            cVar1 = *(char *)(puVar5 + 2);
LAB_0026d5e8:
            if (cVar1 != '\0') break;
          }
          else if (puVar5[1] == 4) {
            FLOW_DataPresend(puVar5);
            cVar1 = *(char *)(puVar5 + 2);
            goto LAB_0026d5e8;
          }
          if (puVar5[4] != 0) break;
          CH_EmptyAbortQueue(0,puVar5 + 8,0x822);
          CsrPmemFree(puVar5);
          *(undefined4 *)(param_2 + 0x14) = 0;
        }
      }
      else {
        iVar3 = CIDME_GetCidcb(*(undefined2 *)(iVar3 + 0x14));
        if ((param_4 == 0 && iVar3 != 0) && (param_3 < *(byte *)(iVar3 + 0x2f))) goto LAB_0026d5ca;
      }
      iVar3 = FUN_0026cec0(param_1,param_2);
      if (iVar3 == 0) goto LAB_0026d5ca;
      iVar3 = *(int *)(param_2 + 0x14);
    } while( true );
  }
LAB_0026d5ce:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0026d5ca:
  *(undefined1 *)(param_2 + 2) = 0;
  goto LAB_0026d5ce;
}
