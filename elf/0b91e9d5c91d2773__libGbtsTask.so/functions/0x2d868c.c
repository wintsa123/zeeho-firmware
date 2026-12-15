// 功能：实现 CsrBtGattConnFsmBredrAcceptConnectFail：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattConnFsmConnectFail、CsrCmnListSearch，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmBredrAcceptConnectFail
// 地址：0x2d868c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrAcceptConnectFail(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_1d;
  int local_1c;

  iVar2 = *param_1;
  local_1d = 0x14;
  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmBredrAcceptConnectFail");
  }
  CsrBtGattConnFsmConnectFail(param_1,param_2);
  iVar1 = CsrCmnListSearch(iVar2 + 0x40,CsrBtGattConnInstFindFromState,&local_1d);
  if (iVar1 != 0) {
    iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,10,param_1,iVar1,1);
    if (iVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,10,*(undefined2 *)(iVar1 + 8),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                 ,0x8ce);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
