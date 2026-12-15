// 功能：将 GATT 清空白名单请求和对应回调交给 CsrBtGattNewReqHandler，随后清空上下文偏移 0xc 的请求指针。
// 名称：CsrBtGattWhitelistClearReqHandler
// 地址：0x2df844
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattWhitelistClearReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(_DAT_002df880 + 0x2df856 + _DAT_002df884);
  iVar2 = *piVar3;
  CsrBtGattNewReqHandler
            (param_1,*(int *)(param_1 + 0xc),0x10000,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
             _DAT_002df888 + 0x2df860,0,0);
  iVar1 = *piVar3;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
