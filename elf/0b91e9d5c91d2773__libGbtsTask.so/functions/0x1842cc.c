// 功能：实现 CsrBtScDmSmLinkKeyRequestIndLocalBondingS：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、CsrBtCmScDmSspLinkKeyRequestNegRes，使用字符串 "GocBtScDmSmLinkKeyRequestIndLocalBondingS"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScDmSmLinkKeyRequestIndLocalBondingS
// 地址：0x1842cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmLinkKeyRequestIndLocalBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScDmSmLinkKeyRequestIndLocalBondingS");
  }
  if (*(char *)(param_1 + 0x141) != '\x02') {
    puVar4 = (undefined4 *)(iVar3 + 8);
    iVar2 = CsrBtBdAddrEq(param_1 + 0x48,puVar4);
    if (iVar2 != 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"GocBtCmScDmSspLinkKeyRequestNegRes");
      }
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmScDmSspLinkKeyRequestNegRes(*puVar4,*(undefined4 *)(iVar3 + 0xc),0);
        return;
      }
      goto LAB_0018437c;
    }
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScDmSmLinkKeyRequestIndIdleS");
  }
  if (iVar1 == __stack_chk_guard) {
    CsrBtScDmSmLinkKeyRequestIndIdleS(param_1);
    return;
  }
LAB_0018437c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
