// 功能：实现 CsrBtCmSmSetEncryptionKeySizeReqHandler：检查条件或比较数据并返回判断结果；调用 dm_sm_init_req_le_enc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmSetEncryptionKeySizeReqHandler
// 地址：0x19a8e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmSetEncryptionKeySizeReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_init_req_le_enc
            (0x400,0,0,0,0,0,0,0,0,*(undefined1 *)(*param_1 + 3),*(undefined1 *)(*param_1 + 2),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
