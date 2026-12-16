// 功能：实现 CsrBtGattAttConnectIndHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListSearch、attlib_connect_rsp，使用字符串 "%s flags:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattAttConnectIndHandler
// 地址：0x2d1dc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttConnectIndHandler(int param_1)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 local_1d;
  int local_1c;

  puVar3 = *(undefined2 **)(param_1 + 0xc);
  local_1c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    sVar1 = puVar3[8];
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s flags:%d","CsrBtGattAttConnectIndHandler",puVar3[8]);
    sVar1 = puVar3[8];
  }
  if (sVar1 < 0) {
    local_1d = 0x14;
    iVar2 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindFromState,&local_1d);
    if (iVar2 == 0) {
      attlib_connect_rsp(CSR_BT_GATT_IFACEQUEUE,puVar3[10],2,0);
    }
    else {
      attlib_connect_rsp(CSR_BT_GATT_IFACEQUEUE,puVar3[10],0);
    }
  }
  else {
    attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,puVar3[10],0);
    CsrStateEventExceptionWithInfo
              ("ATT_CONNECT_IND from ATT",0x12,*puVar3,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x48e);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
