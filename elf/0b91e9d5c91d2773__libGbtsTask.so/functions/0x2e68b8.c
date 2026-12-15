// 功能：实现 CsrBtHoghAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrBtGapAppGetSelectedDeviceReq_struct、CsrSchedMessagePut、CsrBtHoghAppPrimHandler、CsrPmemFree，操作全局量 LAB_002e68f0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghAppHandler
// 地址：0x2e68b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghAppHandler(undefined4 *param_1)

{
  undefined4 uVar1;
  short *psVar2;
  short local_16;
  int local_14;

  param_1 = (undefined4 *)*param_1;
  local_14 = __stack_chk_guard;
  CsrSchedMessageGet(&local_16,param_1);
  if (local_16 == 0x1a0) {
    psVar2 = (short *)*param_1;
    if (*psVar2 == -0x8000) {
      uVar1 = *(undefined4 *)(psVar2 + 4);
      param_1[2] = *(undefined4 *)(psVar2 + 2);
      param_1[3] = uVar1;
      *(char *)(param_1 + 1) = (char)psVar2[8];
    }
  }
  else {
    if (local_16 == 0x6a1) {
      psVar2 = (short *)*param_1;
      if (*psVar2 != -0x7fff) goto LAB_002e68f0;
      uVar1 = CsrBtGapAppGetSelectedDeviceReq_struct(CSR_BT_HOGH_APP_IFACEQUEUE);
      CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar1);
    }
    else if (local_16 == 0x139) {
      CsrBtHoghAppPrimHandler(param_1);
      psVar2 = (short *)*param_1;
      goto LAB_002e68f0;
    }
    psVar2 = (short *)*param_1;
  }
LAB_002e68f0:
  CsrPmemFree(psVar2);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
