// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、CsrBtAvStopStreamTimer、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_0016642a，根据条件分支处理，包含循环遍历。
// 名称：FUN_001663f8
// 地址：0x1663f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001663f8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  iVar2 = param_1;
  while ((*(byte *)(iVar2 + 0x1b3) != param_2 ||
         (*(byte *)(iVar2 + 0x1ae) != **(byte **)(*(int *)(param_1 + 0x774) + 0xc) >> 4))) {
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x1bc;
    if (uVar3 == 4) {
LAB_0016642a:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  iVar2 = CsrBtAvStopStreamTimer(param_1,uVar3 & 0xff);
  if (iVar2 != 0) {
    param_1 = param_1 + uVar3 * 0x1bc;
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(param_1 + 0x198),0);
    CsrBtCmPutMessageDownstream();
    *(undefined4 *)(param_1 + 400) = 9;
  }
  goto LAB_0016642a;
}
