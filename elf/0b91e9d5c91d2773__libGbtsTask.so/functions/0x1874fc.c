// 功能：实现 CsrBtScDmSmAuthenticateCfmEncryptionS：处理相关业务逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrBtScResetInstData、CsrBtScScDbUpdate、CsrBtCmScDmEncryptionReq，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmAuthenticateCfmEncryptionS
// 地址：0x1874fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmAuthenticateCfmEncryptionS(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if ((*(char *)(*(int *)(param_1 + 0x10) + 0xc) == '\0') || (*(char *)(param_1 + 0x43) == '\0')) {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
    puVar2[3] = 0;
    *puVar2 = 0x8004;
    puVar2[1] = 1;
    puVar2[2] = 0x21;
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar2 + 6) = uVar3;
    CsrSchedMessagePut(*param_1,0x102,puVar2);
    if (iVar1 == __stack_chk_guard) {
      CsrBtScResetInstData(param_1);
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x42) != '\0') {
      CsrBtScScDbUpdate(param_1,1);
    }
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmScDmEncryptionReq
                (*param_1,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26),
                 *(undefined1 *)(param_1 + 0x18));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
