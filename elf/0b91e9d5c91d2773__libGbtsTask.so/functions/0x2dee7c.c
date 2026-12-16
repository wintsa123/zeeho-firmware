// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListSearch、CsrStateEventExceptionWithInfo，使用字符串 "csrBtGattUnregisterRestoreHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002dee7c
// 地址：0x2dee7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dee7c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  int local_34;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"csrBtGattUnregisterRestoreHandler");
  }
  puVar8 = *(undefined2 **)(param_2 + 0x10);
  iVar1 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,puVar8 + 2);
  if (iVar1 == 0) {
    CsrStateEventExceptionWithInfo
              ("CSR_BT_GATT_UNREGISTER_REQ no appElement",0x131,*puVar8,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x207);
    CsrBtGattQueueRestoreHandler(param_1,param_2);
  }
  else {
    CsrCmnListIterateAllowRemove(param_1 + 0x10,&DAT_002db239,puVar8 + 2);
    iVar6 = *(int *)(puVar8 + 2);
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      iVar7 = 0x10000;
      piVar4 = *(int **)(param_1 + 0x40);
      do {
        while (piVar5 = (int *)*piVar4, iVar6 == piVar4[9]) {
          local_34 = piVar4[8];
          local_30 = iVar6;
          iVar7 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindMsgToCancel,&local_34);
          if (iVar7 != 0) {
            (**(code **)(iVar7 + 0x24))(param_1,iVar7,2,0x2e);
          }
          iVar7 = piVar4[8];
          uVar2 = CsrBtGattDisconnectReq_struct(piVar4[9],iVar7);
          CsrBtGattNewReqHandler(param_1,uVar2,piVar4[8],piVar4[9],0x2db329,0,0);
          piVar4 = piVar5;
          if (piVar5 == (int *)0x0) goto LAB_002def42;
        }
        piVar4 = piVar5;
      } while (piVar5 != (int *)0x0);
LAB_002def42:
      if (iVar7 != 0x10000) {
        puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar2 = *(undefined4 *)(puVar8 + 2);
        *(int *)(puVar3 + 4) = iVar7;
        *(undefined4 *)(puVar3 + 2) = uVar2;
        *puVar3 = 0x101;
        CsrBtGattNewReqHandler(param_1,puVar3,iVar7,uVar2,0x2df001,piVar5,piVar5);
        goto LAB_002def72;
      }
    }
    FUN_002dedf4(param_1,iVar1,param_2);
  }
LAB_002def72:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
