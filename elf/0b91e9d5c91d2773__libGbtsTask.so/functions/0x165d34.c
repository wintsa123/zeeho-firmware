// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtAvStartCfmSend、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtAvStopStreamTimer、__stack_chk_fail，操作全局量 LAB_00165db6、LAB_00165d76，根据条件分支处理，包含循环遍历。
// 名称：FUN_00165d34
// 地址：0x165d34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00165d34(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;

  iVar3 = __stack_chk_guard;
  pbVar8 = *(byte **)(*(int *)(param_1 + 0x774) + 0xc);
  iVar4 = 0;
  bVar2 = *pbVar8 >> 4;
  iVar6 = param_1;
  do {
    if (((*(byte *)(iVar6 + 0x1b3) == param_2) && (*(byte *)(iVar6 + 0x1ae) == bVar2)) &&
       (*(int *)(iVar6 + 400) == 7)) {
      if (*(int *)(param_1 + iVar4 * 0x1bc + 0x19c) != 0) {
        uVar5 = 0;
        iVar6 = param_1;
        goto LAB_00165db6;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 0x1bc;
  } while (iVar4 != 4);
  goto LAB_00165d76;
  while( true ) {
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 0x1bc;
    uVar7 = (uint)(pbVar8[2] >> 2);
    if (uVar5 == 4) break;
LAB_00165db6:
    if ((((uint)*(byte *)(iVar6 + 0x1b1) == (uint)(pbVar8[2] >> 2)) &&
        (*(byte *)(iVar6 + 0x1b3) == param_2)) && (*(byte *)(iVar6 + 0x1ae) == bVar2)) {
      CsrBtAvStartCfmSend(param_1,uVar5 & 0xff,bVar2,pbVar8[3],0x27);
      uVar7 = uVar5;
      break;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x1b3);
  uVar5 = 0;
  iVar6 = param_1;
  while( true ) {
    if (((bVar1 == param_2) && (*(byte *)(iVar6 + 0x1ae) == bVar2)) && (*(int *)(iVar6 + 400) == 7))
    {
      iVar4 = param_1 + param_2 * 0x38;
      if (uVar5 < uVar7) {
        CsrBtCmLogicalChannelTypeReq_struct
                  (4,*(undefined4 *)(iVar4 + 0x6f0),*(undefined4 *)(iVar4 + 0x6f4),
                   *(undefined4 *)(iVar6 + 0x198));
        CsrBtCmMsgTransport();
        *(undefined4 *)(iVar6 + 400) = 8;
      }
      else {
        CsrBtCmLogicalChannelTypeReq_struct
                  (2,*(undefined4 *)(iVar4 + 0x6f0),*(undefined4 *)(iVar4 + 0x6f4),
                   *(undefined4 *)(iVar6 + 0x198));
        CsrBtCmMsgTransport();
        *(undefined4 *)(iVar6 + 400) = 6;
      }
      *(undefined1 *)(iVar6 + 0x1ae) = 0xff;
      CsrBtAvStopStreamTimer(param_1,uVar5 & 0xff);
    }
    uVar5 = uVar5 + 1;
    if (uVar5 == 4) break;
    bVar1 = *(byte *)(iVar6 + 0x36f);
    iVar6 = iVar6 + 0x1bc;
  }
LAB_00165d76:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
