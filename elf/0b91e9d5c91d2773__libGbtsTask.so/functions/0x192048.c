// 功能：实现 CsrBtSdSearchReqCommonHandler：查询、读取或获取所需数据；调用 CsrBtSdUtilSearchInstGetFromHandle、CsrBtSdSearchSetupParameters、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "BtSdSearchReqCommonHandler close search"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdSearchReqCommonHandler
// 地址：0x192048
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchReqCommonHandler(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtSdUtilSearchInstGetFromHandle(param_1,*(undefined2 *)(param_2 + 2));
  if ((iVar2 == 0) || (iVar2 = CsrBtSdSearchSetupParameters(param_1,iVar2,param_2), iVar2 == 0)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"BtSdSearchReqCommonHandler close search");
    }
    if (iVar1 == __stack_chk_guard) {
      CsrBtSdSendCloseSearchInd(*(undefined2 *)(param_2 + 2),1,0xf);
      return;
    }
  }
  else if ((*(byte *)(param_1 + 9) & 0xfd) == 1) {
    if (iVar1 == __stack_chk_guard) {
      CsrCmnListIterate(param_1 + 0x14,CsrBtSdSearchSendAllResultsToInst,param_1);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
