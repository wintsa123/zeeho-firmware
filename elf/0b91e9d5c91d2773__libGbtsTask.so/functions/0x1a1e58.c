// 功能：实现 CsrBtCmScDmSspLinkKeyRequestResSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScDmSspLinkKeyRequestResSend
// 地址：0x1a1e58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScDmSspLinkKeyRequestResSend
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18,&__DT_PLTGOT);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x205;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined4 *)(puVar3 + 4) = param_2;
  *(undefined1 *)(puVar3 + 6) = param_3;
  *(undefined1 *)((int)puVar3 + 0xd) = param_6;
  *(undefined4 *)(puVar3 + 8) = param_4;
  *(undefined1 *)(puVar3 + 10) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream(puVar3);
  return;
}
