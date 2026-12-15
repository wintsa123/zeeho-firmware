// 功能：实现 CsrBtCmRfcDataResHandler：处理相关业务逻辑；调用 CsrCmnListSearch、RfcDatareadRspSend、CsrBtCmRfcRestoreDataInReceiveBuffer、__stack_chk_fail，操作全局量 LAB_001b2c1c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcDataResHandler
// 地址：0x1b2bb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcDataResHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,*param_1 + 4);
  if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(iVar2 + 0x24) == 0xc)) {
    RfcDatareadRspSend(*(undefined2 *)(iVar2 + 8));
    if (*(int *)(iVar2 + (uint)*(ushort *)(iVar2 + 0x3a) * 4 + 0x44) != 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmRfcRestoreDataInReceiveBuffer(iVar2);
        return;
      }
      goto LAB_001b2c1c;
    }
    *(undefined1 *)(iVar2 + 0x38) = 1;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001b2c1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
