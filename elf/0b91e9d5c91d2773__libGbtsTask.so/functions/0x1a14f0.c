// 功能：实现 CsrBtCmSmSetDefaultSecLevelReqHandler：设置、写入或发送数据；调用 dm_sm_init_req_le_enc、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmSetDefaultSecLevelReqHandler
// 地址：0x1a14f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmSetDefaultSecLevelReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_init_req_le_enc(8,0,*(undefined2 *)(*param_1 + 2),0,0,0,0,0,1,0x10,7,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
