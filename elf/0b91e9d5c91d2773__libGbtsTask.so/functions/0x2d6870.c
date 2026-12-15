// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 CsrBtCmLeScanReq_struct、CsrBtCmPutMessageDownstream、CsrCmnListSearch、fsm_32bit_run、CsrStateEventExceptionWithInfo，使用字符串 "GATT FSM invalid state"，并访问全局量 LAB_002d68e6，根据条件分支处理。
// 名称：FUN_002d6870
// 地址：0x2d6870
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d6870(int param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_2d;
  int local_2c;

  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x48);
  local_2d = 3;
  local_2c = __stack_chk_guard;
  *param_2 = 0;
  CsrBtCmLeScanReq_struct(CSR_BT_CM_IFACEQUEUE,0,0x80,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  if (iVar4 != 0) {
LAB_002d68e6:
    do {
      iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindFromState,&local_2d);
      if (iVar1 != 0) {
        iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,10,param_3,iVar1,1);
        if (iVar2 == 0) {
          iVar3 = iVar3 + 1;
          CsrStateEventExceptionWithInfo
                    ("GATT FSM invalid state",0,10,*(undefined2 *)(iVar1 + 8),
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                     ,0x3ff);
          if (iVar3 == iVar4) break;
          goto LAB_002d68e6;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar4);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
