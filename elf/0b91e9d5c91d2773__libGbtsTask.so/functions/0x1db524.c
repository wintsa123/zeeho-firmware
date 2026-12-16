// 功能：按字段序列化 CsrBtCmL2caDataReq 消息。
// 名称：CsrBtCmL2caDataReqSer
// 地址：0x1db524
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caDataReqSer(int param_1,int *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  if (*(int *)(param_3 + 6) == 0) {
    *(undefined1 *)(param_1 + *param_2) = 0;
    *(undefined1 *)(*param_2 + param_1 + 1) = 0;
    *param_2 = *param_2 + 2;
  }
  else {
    iVar3 = CsrMblkGetLength();
    CsrUint16Ser(param_1,param_2,iVar3);
    CsrMblkCopyToMemory(*(undefined4 *)(param_3 + 6),0,iVar3,*param_2 + param_1);
    *param_2 = iVar3 + *param_2;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
