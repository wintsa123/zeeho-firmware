// 功能：实现 CsrBtCmSmSendRepairResNoAccept：设置、写入或发送数据；调用 CsrBtCmSmSendRepairRes、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmSendRepairResNoAccept
// 地址：0x18af0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmSendRepairResNoAccept(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmSmSendRepairRes
            (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),0,
             *(undefined2 *)(param_1 + 0x198),*(undefined1 *)(param_1 + 0x50));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
