// 功能：实现 CsrBtCmDmSmEncryptionChangeHandler：处理相关业务逻辑；调用 CsrBtCmWriteDmLinkSuperVisionTimeoutHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSmEncryptionChangeHandler
// 地址：0x19d060
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSmEncryptionChangeHandler(int *param_1)

{
  int iVar1;
  int local_20;
  int local_1c;

  iVar1 = *param_1;
  local_1c = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),&local_20);
  if (local_20 != 0) {
    *(undefined2 *)(local_20 + 0x70) = *(undefined2 *)(iVar1 + 0x16);
    if ((*(char *)(local_20 + 0x6e) == '\0') && (*(short *)(local_20 + 100) != 0x2000)) {
      CsrBtCmWriteDmLinkSuperVisionTimeoutHandler
                (param_1,CSR_BT_CM_IFACEQUEUE,0x2000,*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 0xc));
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
