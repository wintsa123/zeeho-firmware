// 功能：实现 CsrBtHidhControlReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、FUN_00148e78，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhControlReqHandler
// 地址：0x149118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhControlReqHandler(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x24);
  uVar2 = (uint)*(byte *)(iVar5 + 2);
  if ((6 < uVar2) || (*(int *)(uVar2 * 0x78 + param_1 + 0x28) != 0x15)) {
    return;
  }
  pbVar3 = (byte *)CsrPmemAlloc(1);
  bVar4 = *(byte *)(iVar5 + 3) & 0xf;
  *pbVar3 = bVar4;
  if (bVar4 == 5) {
    *(undefined4 *)((uint)*(byte *)(iVar5 + 2) * 0x78 + param_1 + 0x28) = 0x18;
    bVar4 = *pbVar3;
  }
  *pbVar3 = bVar4 | 0x10;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00148e78(param_1 + uVar2 * 0x78 + 0x3c,1);
  return;
}
