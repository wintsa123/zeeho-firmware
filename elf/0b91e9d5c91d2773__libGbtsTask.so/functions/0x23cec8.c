// 功能：按字段序列化 CsrBtOpcPutReq 消息。
// 名称：CsrBtOpcPutReqSer
// 地址：0x23cec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcPutReqSer(int param_1,int *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__src;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrMemCpySer(param_1,param_2,param_3 + 2,4);
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 6));
  CsrMemCpySer(param_1,param_2,param_3 + 8,4);
  if (*(int *)(param_3 + 2) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 2),param_3[4]);
  }
  __src = *(void **)(param_3 + 8);
  iVar4 = *param_2;
  if (__src == (void *)0x0) {
    *(undefined1 *)(param_1 + iVar4) = 0;
    *(undefined1 *)(*param_2 + param_1 + 1) = 0;
    *param_2 = *param_2 + 2;
  }
  else {
    iVar3 = CsrConverterUcs2ByteStrLen(__src);
    memcpy((void *)(param_1 + iVar4),__src,iVar3 + 2);
    iVar4 = CsrConverterUcs2ByteStrLen(*(undefined4 *)(param_3 + 8));
    *param_2 = *param_2 + (iVar4 + 2U & 0xffff);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
