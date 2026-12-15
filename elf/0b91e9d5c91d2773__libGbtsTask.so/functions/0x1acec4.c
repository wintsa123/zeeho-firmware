// 功能：实现 CsrBtCmAclDetachReqSendEx：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmMsgTransport，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmAclDetachReqSendEx
// 地址：0x1acec4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmAclDetachReqSendEx
               (undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14,param_2,&__DT_PLTGOT);
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_1;
  *puVar3 = 0x43;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *(undefined4 *)(puVar3 + 6) = param_4;
  *(undefined1 *)(puVar3 + 8) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmMsgTransport(puVar3);
  return;
}
