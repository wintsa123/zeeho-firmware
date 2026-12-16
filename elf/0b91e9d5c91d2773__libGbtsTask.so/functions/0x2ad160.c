// 功能：按字段序列化 CsrIpSocketUdpDataInd 消息。
// 名称：CsrIpSocketUdpDataIndSer
// 地址：0x2ad160
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrIpSocketUdpDataIndSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrMemCpySer(param_1,param_2,(int)param_3 + 5,0x10);
  CsrUint16Ser(param_1,param_2,param_3[0xb]);
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  if (*(int *)(param_3 + 0xe) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xe),param_3[0xc]);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
