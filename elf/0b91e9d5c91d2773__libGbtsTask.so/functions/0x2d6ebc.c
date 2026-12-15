// 功能：实现 CsrBtGattConnFsmAttDisconnectInd：清理、释放相关资源或注销对象；调用 CsrBtGattConnFsmDisconnectInd、CsrCmnListSearch、fsm_32bit_run、CsrStateEventExceptionWithInfo、__stack_chk_fail，使用字符串 "GATT FSM invalid state"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmAttDisconnectInd
// 地址：0x2d6ebc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmAttDisconnectInd(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;

  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  local_1c = __stack_chk_guard;
  if ((*(short *)(param_2 + 8) == 2) || ((short)param_1[1] == 0 || (short)param_1[1] == -0x85)) {
    local_20 = 0;
    local_1e = 0x2e;
    local_24 = iVar1;
    CsrBtGattConnFsmDisconnectInd(&local_24,param_2);
  }
  else {
    CsrBtGattConnFsmDisconnectInd();
  }
  iVar1 = CsrCmnListSearch(iVar1 + 0x40,CsrBtGattConnInstFindBtCid,iVar2 + 4);
  if ((iVar1 != 0) &&
     (iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,7,param_1,iVar1,1), iVar2 == 0)) {
    CsrStateEventExceptionWithInfo
              ("GATT FSM invalid state",0,7,*(undefined2 *)(iVar1 + 8),
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0x294);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
