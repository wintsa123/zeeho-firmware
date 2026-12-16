// 功能：实现 CsrBtCmDmHciLinkSupervisionTimeoutIndHandler：执行同步、等待或加解锁操作；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciLinkSupervisionTimeoutIndHandler
// 地址：0x1a5e08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciLinkSupervisionTimeoutIndHandler(int *param_1)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = *param_1;
  local_14 = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),&local_18);
  if (local_18 != 0) {
    *(undefined2 *)(local_18 + 100) = *(undefined2 *)(iVar1 + 0xc);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
