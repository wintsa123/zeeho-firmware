// 功能：实现 CsrBtHfFreeInactiveLinkData：清理、释放相关资源或注销对象；调用 CsrBtCmUnRegisterReqSend、CsrBtUtilSdcRfcDeinit、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfFreeInactiveLinkData
// 地址：0x178f44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfFreeInactiveLinkData(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    iVar3 = param_1 + ((param_2 - 1U & 0xff) + 1) * 0xe8;
    do {
      if (*(char *)(param_1 + 0xc) != -1) {
        CsrBtCmUnRegisterReqSend();
        *(undefined1 *)(param_1 + 0xc) = 0xff;
      }
      if (*(int *)(param_1 + 0xa0) != 0) {
        CsrBtUtilSdcRfcDeinit(param_1 + 0xa0);
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
      if (*(int *)(param_1 + 0x9c) != 0) {
        CsrBtUtilSdcRfcDeinit(param_1 + 0x9c);
        *(undefined4 *)(param_1 + 0x9c) = 0;
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        CsrPmemFree();
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        CsrPmemFree();
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      if (*(int *)(param_1 + 0x30) != 0) {
        CsrPmemFree();
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
      iVar2 = *(int *)(param_1 + 0x84);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) != 0) {
          CsrPmemFree(*(int *)(iVar2 + 0xc));
          *(undefined4 *)(*(int *)(param_1 + 0x84) + 0xc) = 0;
          iVar2 = *(int *)(param_1 + 0x84);
        }
        CsrPmemFree(iVar2);
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      param_1 = param_1 + 0xe8;
    } while (param_1 != iVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
