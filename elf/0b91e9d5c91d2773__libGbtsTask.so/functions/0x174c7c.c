// 功能：实现 CsrBtHfBsirHandler：处理相关业务逻辑；调用 IsSlcEstablished、CsrBtHfSendHfInBandRingToneInd、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfBsirHandler
// 地址：0x174c7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfBsirHandler(undefined4 param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = IsSlcEstablished();
  if ((iVar2 != 0) && (uVar3 = (uint)*param_2, uVar3 - 0x30 < 10)) {
    uVar4 = 0;
    do {
      iVar2 = uVar4 * 10 + uVar3;
      param_2 = param_2 + 1;
      uVar3 = (uint)*param_2;
      uVar4 = iVar2 - 0x30;
    } while (uVar3 - 0x30 < 10);
    CsrBtHfSendHfInBandRingToneInd(param_1,uVar4 & 0xff);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
