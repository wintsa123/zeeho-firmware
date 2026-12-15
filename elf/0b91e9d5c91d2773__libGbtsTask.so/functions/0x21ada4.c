// 功能：按字段序列化 CsrBtGattScanReq 消息。
// 名称：CsrBtGattScanReqSer
// 地址：0x21ada4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattScanReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 9));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 5));
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  if (*(int *)(param_3 + 6) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 6),(uint)*(byte *)(param_3 + 5) * 0xc);
  }
  iVar3 = *(int *)(param_3 + 10);
  if ((iVar3 != 0) && (*(char *)(param_3 + 8) != '\0')) {
    uVar5 = 0;
    while( true ) {
      iVar4 = (short)uVar5 * 8;
      CsrUint8Ser(param_1,param_2,*(undefined1 *)(iVar3 + (short)uVar5 * 8));
      uVar5 = uVar5 + 1 & 0xff;
      CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 10) + iVar4 + 1));
      CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 10) + iVar4 + 2));
      CsrMemCpySer(param_1,param_2,*(undefined4 *)(iVar4 + *(int *)(param_3 + 10) + 4),
                   *(undefined1 *)(iVar4 + *(int *)(param_3 + 10) + 2));
      if (*(byte *)(param_3 + 8) <= uVar5) break;
      iVar3 = *(int *)(param_3 + 10);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
