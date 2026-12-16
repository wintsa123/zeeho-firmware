// 功能：发送 CodecSupport。
// 名称：sendCodecSupport
// 地址：0x17ce94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendCodecSupport(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtHfgNumberOfXtraCodecsSupported();
  uVar8 = uVar2 * 2 + 9 & 0xffff;
  puVar3 = (undefined4 *)CsrPmemAlloc(uVar8);
  *puVar3 = 0x422b5441;
  puVar3[1] = 0x313d4341;
  *(undefined1 *)(puVar3 + 2) = 0xd;
  if (uVar2 != 0) {
    *(undefined1 *)((int)puVar3 + (uVar8 - 1)) = 0xd;
    uVar4 = 8;
    uVar9 = *(uint *)(param_1 + 0x68);
    uVar5 = 0;
    while( true ) {
      while (uVar6 = 1 << (uVar5 + 1 & 0xff) & uVar9, (uVar6 & 0xff) == 0) {
        uVar5 = uVar5 + 1;
      }
      uVar2 = uVar2 - 1 & 0xff;
      *(undefined1 *)((int)puVar3 + uVar4) = 0x2c;
      uVar5 = uVar5 + 1;
      *(char *)((int)puVar3 + uVar4 + 1) = (char)uVar6 + '0';
      uVar4 = uVar4 + 2 & 0xffff;
      if (uVar2 == 0) break;
      uVar9 = *(uint *)(param_1 + 0x68);
    }
  }
  iVar7 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar7 + 0x88) == 0) {
    *(undefined4 *)(iVar7 + 0x88) = 0x1d;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,uVar8);
  return;
}
