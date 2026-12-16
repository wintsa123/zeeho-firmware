// 功能：按字段序列化 CsrBtIcmpDestinationUnreachableReq 消息。
// 名称：CsrBtIcmpDestinationUnreachableReqSer
// 地址：0x227ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtIcmpDestinationUnreachableReqSer
               (undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 1));
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrMemCpySer(param_1,param_2,param_3 + 3,0x40);
  CsrUint16Ser(param_1,param_2,param_3[0x23]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x24,4);
  if (*(int *)(param_3 + 0x24) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x24),(uint)(ushort)param_3[0x23] << 1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
