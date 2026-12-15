// 功能：实现 CsrBtScDmLeRemoveDeviceCfmRebondS：清理、释放相关资源或注销对象；调用 CsrBtCmSmLeSecurityReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmLeRemoveDeviceCfmRebondS
// 地址：0x188408
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmLeRemoveDeviceCfmRebondS(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmSmLeSecurityReq_struct
            (*(undefined1 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x48),
             *(undefined4 *)(param_1 + 0x4c),*(undefined2 *)(param_1 + 0x14e),0,
             *(undefined2 *)(param_1 + 0x148));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
