// 功能：按字段序列化 DM_SYNC_RENEGOTIATE_REQ_T 消息。
// 名称：DM_SYNC_RENEGOTIATE_REQ_TSer
// 地址：0x21a124
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SYNC_RENEGOTIATE_REQ_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  if ((ushort)param_3[2] == 0) {
    CsrUint16Ser(param_1,param_2,**(undefined2 **)(param_3 + 4));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 4) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 4) + 4));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 4) + 6));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 4) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 4) + 0xc));
  }
  else {
    CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 4),((ushort)param_3[2] & 0x7fff) << 1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
