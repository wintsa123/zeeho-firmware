// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、CsrPmemAlloc、memset、CsrCmnListIterate，使用字符串 "appElement not found"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002dbdc8
// 地址：0x2dbdc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dbdc8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,param_2 + 0xc);
  if (iVar2 == 0) {
    CsrStateEventExceptionWithInfo
              ("appElement not found",0x131,0,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x996);
  }
  else {
    iVar6 = *(int *)(iVar2 + 0x34);
    __s = (void *)CsrPmemAlloc(0x10);
    puVar3 = memset(__s,0,0x10);
    uVar4 = *(uint *)(param_2 + 0xc);
    *puVar3 = 0x802d;
    *(uint *)(puVar3 + 2) = uVar4;
    if (iVar6 != 0) {
      uVar5 = CsrPmemAlloc(iVar6 * 0xc);
      *(undefined4 *)(puVar3 + 6) = uVar5;
      CsrCmnListIterate(iVar2 + 0x2c,CsrBtGattWhiteListRead,puVar3);
      if (puVar3[4] == 0) {
        CsrPmemFree(*(undefined4 *)(puVar3 + 6));
        uVar4 = *(uint *)(param_2 + 0xc);
        *(undefined4 *)(puVar3 + 6) = 0;
      }
      else {
        uVar4 = *(uint *)(param_2 + 0xc);
      }
    }
    CsrSchedMessagePut(uVar4 & 0xffff,0x131,puVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattQueueRestoreHandler(param_1,param_2);
  return;
}
