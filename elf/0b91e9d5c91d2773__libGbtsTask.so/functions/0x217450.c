// 功能：按字段序列化 DM_SM_IO_CAPABILITY_REQUEST_RSP_T 消息。
// 名称：DM_SM_IO_CAPABILITY_REQUEST_RSP_TSer
// 地址：0x217450
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_IO_CAPABILITY_REQUEST_RSP_TSer
               (undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x15));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xb));
  if (*(byte *)((int)param_3 + 0x15) == 3) {
    CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xc),0x20);
    if (*(int *)(param_3 + 8) == 0) {
      CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xe),0x20);
    }
    else {
      CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xe),0x10);
    }
  }
  else if (*(byte *)((int)param_3 + 0x15) - 1 < 2) {
    CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xc),0x10);
    if (*(int *)(param_3 + 0xe) != 0) {
      CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xe),0x10);
    }
  }
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
