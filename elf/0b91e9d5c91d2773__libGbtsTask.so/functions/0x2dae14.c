// 功能：实现 CsrBtGattDispatchSc：解析输入并执行相应处理流程；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、CsrBtGattQueueRestoreHandler、__stack_chk_fail，使用字符串 "CSR_BT_SC_LE_SECURITY_CFM received without GA…"，并访问全局量 DAT_0000801b，根据条件分支处理。
// 名称：CsrBtGattDispatchSc
// 地址：0x2dae14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDispatchSc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;

  iVar1 = __stack_chk_guard;
  psVar4 = *(short **)(param_1 + 0xc);
  if (*psVar4 == -0x7fe5) {
    iVar2 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattFindConnectedConnInstFromAddress,psVar4 + 4);
    if (iVar2 != 0) {
      iVar2 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,iVar2 + 0x44);
      if (((iVar2 == 0) || (*(int *)(iVar2 + 0x10) == 0)) ||
         (*(code **)(iVar2 + 0x28) == (code *)0x0)) {
        CsrStateEventExceptionWithInfo
                  ("CSR_BT_SC_LE_SECURITY_CFM received without GATT handler",0x102,&DAT_0000801b,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sc_sef.c"
                   ,0x6a);
      }
      else {
        iVar3 = (**(code **)(iVar2 + 0x28))(param_1,iVar2,psVar4[1],psVar4[2]);
        if (iVar3 == 0) {
          if (iVar1 == __stack_chk_guard) {
            CsrBtGattQueueRestoreHandler(param_1,iVar2);
            return;
          }
          goto LAB_002daee8;
        }
        if (((psVar4[1] != 0) || (psVar4[2] != 0x21)) || (*(char *)(iVar2 + 0x2c) == '\0')) {
          *(undefined4 *)(iVar2 + 0x28) = 0;
        }
      }
    }
  }
  else {
    CsrStateEventExceptionWithInfo
              ("GATT handler - unknown SC primitive",0x102,*psVar4,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sc_sef.c"
               ,0x7b);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002daee8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
