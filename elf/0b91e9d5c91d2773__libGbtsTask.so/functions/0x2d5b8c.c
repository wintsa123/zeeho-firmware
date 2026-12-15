// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、FUN_002d54d0、FUN_002d5234、fsm_32bit_run、CsrStateEventExceptionWithInfo，使用字符串 "GATT FSM invalid state"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002d5b8c
// 地址：0x2d5b8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5b8c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_3d;
  undefined4 *local_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  puVar4 = param_1 + 0x10;
  local_30 = *param_1;
  local_38 = 0;
  local_2c = __stack_chk_guard;
  local_3d = 3;
  local_36 = 0x2e;
  local_34 = 0x10000;
  local_3c = param_1;
  iVar1 = CsrCmnListSearch(puVar4,CsrBtGattConnInstFindBtConnGattId,&local_34);
  iVar2 = CsrCmnListSearch(puVar4,CsrBtGattConnInstFindFromState,&local_3d);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      FUN_002d54d0(param_1,0x10000);
    }
    else {
      *(ushort *)(param_1[1] + 0x54) = *(ushort *)(param_1[1] + 0x54) & 0xfefe | 1;
      iVar2 = FUN_002d5234(param_1);
      if (iVar2 == 0) {
        iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,0xf,&local_3c,iVar1,1);
        if (iVar2 == 0) {
          CsrStateEventExceptionWithInfo
                    ("GATT FSM invalid state",0,0xf,*(undefined2 *)(iVar1 + 8),
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                     ,0x308);
        }
      }
      else {
        CsrBtGattModifyAdvertiseProcedure(param_1,0,0,3,0);
      }
    }
  }
  else {
    if (iVar1 == 0) {
      iVar1 = CsrCmnListElementAddLast(puVar4,0x54);
      uVar3 = *param_1;
      *(undefined4 *)(iVar1 + 0x20) = 0x10000;
      *(undefined4 *)(iVar1 + 0x24) = uVar3;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s cid:%X connid:%X",
                            "csrBtGattPrivateCentralRestoreHandler",*(undefined2 *)(iVar1 + 0x44),
                            *(undefined4 *)(iVar1 + 0x20));
      }
    }
    iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar1 + 8,4,&local_3c,iVar1,1);
    if (iVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,4,*(undefined2 *)(iVar1 + 8),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                 ,0x2f1);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
