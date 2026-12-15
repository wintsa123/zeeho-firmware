// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtCmLeAdvertiseReq_struct、CsrBtCmPutMessageDownstream、CsrCmnListGetFromIndex、fsm_32bit_run、CsrStateEventExceptionWithInfo，使用字符串 "GATT FSM invalid state"，并访问全局量 LAB_002d6a56，根据条件分支处理。
// 名称：FUN_002d69e4
// 地址：0x2d69e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d69e4(int param_1,undefined2 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  iVar5 = *(int *)(param_1 + 0x48);
  *param_2 = 0;
  CsrBtCmLeAdvertiseReq_struct(CSR_BT_CM_IFACEQUEUE,0,0x80,0,0,0,0,0,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  if (iVar5 != 0) {
LAB_002d6a56:
    do {
      iVar2 = CsrCmnListGetFromIndex(param_1 + 0x40,iVar4);
      if (((iVar2 != 0) && (*(short *)(iVar2 + 8) == 10)) &&
         ((param_4 == 6 || ((*(ushort *)(iVar2 + 0x18) & 0x1f) >> 2 == 4)))) {
        iVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar2 + 8,10,param_3,iVar2,1);
        if (iVar3 == 0) {
          iVar4 = iVar4 + 1;
          CsrStateEventExceptionWithInfo
                    ("GATT FSM invalid state",0,10,*(undefined2 *)(iVar2 + 8),
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                     ,0x90e);
          if (iVar4 == iVar5) break;
          goto LAB_002d6a56;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar5);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
