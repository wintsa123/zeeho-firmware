// 功能：实现 CsrBtGattBredrAcceptReqHandler：处理相关业务逻辑；调用 CsrCmnListElementAddLast、CsrCmnListSearch、fsm_32bit_run、CsrStateEventExceptionWithInfo、__stack_chk_fail，使用字符串 "GATT FSM invalid state"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattBredrAcceptReqHandler
// 地址：0x2dd9e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattBredrAcceptReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;

  iVar3 = *(int *)(param_1 + 0xc);
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListElementAddLast(param_1 + 0x40,0x54);
  iVar3 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,iVar3 + 4);
  uVar2 = 0;
  if (iVar3 != 0) {
    local_1e = 0x2e;
    local_20 = 0;
    local_24 = param_1;
    iVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,3,&local_24,iVar1,1);
    if (iVar3 == 0) {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,3,*(undefined2 *)(iVar1 + 8),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x27f);
    }
    uVar2 = 1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
