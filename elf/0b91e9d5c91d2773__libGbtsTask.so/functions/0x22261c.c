// 功能：按字段序列化 CsrBtHiddActivateReq 消息。
// 名称：CsrBtHiddActivateReqSer
// 地址：0x22261c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddActivateReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrMemCpySer(param_1,param_2,param_3 + 4,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrMemCpySer(param_1,param_2,param_3 + 8,4);
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xe));
  CsrUint16Ser(param_1,param_2,param_3[0xf]);
  CsrUint16Ser(param_1,param_2,param_3[0x10]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrUint16Ser(param_1,param_2,param_3[0x14]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x16,4);
  if (*(int *)(param_3 + 4) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 4),(uint)*(byte *)(param_3 + 2) * 0x18);
  }
  if (*(int *)(param_3 + 8) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 8),(uint)*(byte *)(param_3 + 6) * 0x18);
  }
  if (*(int *)(param_3 + 0x12) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x12),param_3[0x10]);
  }
  if (*(int *)(param_3 + 0x16) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x16),param_3[0x14]);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
