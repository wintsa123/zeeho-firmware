// 功能：实现 CsrBtCmWriteLinkSuperVTimeoutReqHandler：执行同步、等待或加解锁操作；调用 FUN_001a5b58、CsrBtCmWriteDmLinkSuperVisionTimeoutHandler、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmWriteLinkSuperVTimeoutReqHandler
// 地址：0x1a5da8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteLinkSuperVTimeoutReqHandler(int *param_1)

{
  int iVar1;
  int local_20;
  int local_1c;

  iVar1 = *param_1;
  local_1c = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),&local_20);
  if (local_20 == 0) {
    FUN_001a5b58(*(undefined2 *)(iVar1 + 2),4,0xc,*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 0xc));
  }
  else {
    CsrBtCmWriteDmLinkSuperVisionTimeoutHandler
              (param_1,*(undefined2 *)(iVar1 + 2),*(undefined2 *)(iVar1 + 4),
               *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
