// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、CsrBtGattQueueRestoreHandler、fsm_32bit_run、CsrStateEventExceptionWithInfo、__stack_chk_fail，使用字符串 "GATT FSM invalid state"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d3e24
// 地址：0x2d3e24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d3e24(int param_1,undefined4 param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined1 local_2d;
  int local_2c;
  ushort local_28;
  undefined2 local_26;
  int local_24;

  iVar3 = *(int *)(param_1 + 4);
  local_2d = 9;
  local_24 = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindFromState,&local_2d);
  if ((iVar1 == 0) || (uVar2 = *(ushort *)(iVar3 + 0x54) & 2, uVar2 != 0)) {
    CsrBtGattQueueRestoreHandler(param_1,param_2);
  }
  else {
    local_26 = 0x2e;
    local_2c = param_1;
    local_28 = uVar2;
    iVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0x17,&local_2c,iVar1,1);
    if (iVar3 == 0) {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,0x17,*(undefined2 *)(iVar1 + 8),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                 ,0x231);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
