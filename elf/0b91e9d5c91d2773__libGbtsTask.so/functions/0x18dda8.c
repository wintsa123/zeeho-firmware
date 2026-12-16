// 功能：实现 CsrBtSdCmInquiryResultIndHandler：处理相关业务逻辑；调用 CsrBtSdUtilDLAddCmInqRes、CsrBtSdSearchValidateResult、__stack_chk_fail、CsrPmemFree，根据条件分支处理。
// 名称：CsrBtSdCmInquiryResultIndHandler
// 地址：0x18dda8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCmInquiryResultIndHandler(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  uVar2 = CsrBtSdUtilDLAddCmInqRes(param_1,iVar3);
  CsrBtSdSearchValidateResult(param_1,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 0x14));
  return;
}
