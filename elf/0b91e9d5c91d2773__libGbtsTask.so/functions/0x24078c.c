// 功能：按字段序列化 CsrBtPacPullVcardListCfm 消息。
// 名称：CsrBtPacPullVcardListCfmSer
// 地址：0x24078c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrBtPacPullVcardListCfmSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 1));
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 3));
  CsrMemCpySer(param_1,param_2,(int)param_3 + 7,0x10);
  CsrMemCpySer(param_1,param_2,(int)param_3 + 0x17,0x10);
  CsrMemCpySer(param_1,param_2,(int)param_3 + 0x27,0x10);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
