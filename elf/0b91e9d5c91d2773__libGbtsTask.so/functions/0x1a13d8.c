// 功能：实现 CsrBtCmSmAclCloseReqHandler：清理、释放相关资源或注销对象；调用 dm_acl_close_req、CsrBtCmDmLocalQueueHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmAclCloseReqHandler
// 地址：0x1a13d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmAclCloseReqHandler(int *param_1)

{
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_28[0] = 0;
  local_24 = *(undefined4 *)(*param_1 + 4);
  uStack_20 = *(undefined4 *)(*param_1 + 8);
  local_1c = __stack_chk_guard;
  dm_acl_close_req(local_28,0,0);
  CsrBtCmDmLocalQueueHandler();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
