// 功能：实现 CsrBtScConfigReqHandler：处理相关业务逻辑；调用 CsrBtCmScDmSecModeConfigReq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScConfigReqHandler
// 地址：0x18a714
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScConfigReqHandler(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  uVar2 = *(uint *)(param_1 + 0x19c);
  uVar3 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
  *(uint *)(param_1 + 0x19c) = uVar3;
  if ((int)((uVar2 ^ uVar3) << 0x1e) < 0) {
    bVar4 = -1 < (int)(uVar3 << 0x1e);
    *(undefined1 *)(param_1 + 4) = 7;
    if (bVar4) {
      uVar2 = (*(ushort *)(param_1 + 0x172) & 0xffffffdf) << 0x10;
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0x172) | 0x20;
    }
    *(undefined1 *)(param_1 + 0x14) = 3;
    if (bVar4) {
      uVar2 = uVar2 >> 0x10;
    }
    *(short *)(param_1 + 0x172) = (short)uVar2;
    CsrBtCmScDmSecModeConfigReq(*(undefined2 *)(param_1 + 0x170));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
