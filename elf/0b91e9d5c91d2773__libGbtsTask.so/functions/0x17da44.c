// 功能：发送 Ckpd。
// 名称：sendCkpd
// 地址：0x17da44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendCkpd(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(0xc);
  puVar2[1] = 0x3d44504b;
  *puVar2 = 0x432b5441;
  puVar2[2] = 0xd303032;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x15;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,0xc,puVar2);
  return;
}
