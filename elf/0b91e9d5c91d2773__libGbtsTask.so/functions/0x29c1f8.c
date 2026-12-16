// 功能：按字段序列化 CsrAmAudioPathAddSinkReq 消息。
// 名称：CsrAmAudioPathAddSinkReqSer
// 地址：0x29c1f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAudioPathAddSinkReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  if (*(undefined2 **)(param_3 + 6) != (undefined2 *)0x0) {
    CsrUint16Ser(param_1,param_2,**(undefined2 **)(param_3 + 6));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 6) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 6) + 4));
  }
  if (*(int *)(param_3 + 10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 10),(uint)*(byte *)(param_3 + 8) * 0xc);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
