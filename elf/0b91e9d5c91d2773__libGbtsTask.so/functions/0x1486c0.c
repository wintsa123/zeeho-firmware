// 功能：实现 CsrBtHidhCmL2caDisconnectInd：清理、释放相关资源或注销对象；调用 getDeviceIdFromCid、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_00148860、LAB_001487ba，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCmL2caDisconnectInd
// 地址：0x1486c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmL2caDisconnectInd(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;

  iVar3 = __stack_chk_guard;
  iVar10 = *(int *)(param_1 + 0x24);
  uVar4 = getDeviceIdFromCid(*(undefined4 *)(iVar10 + 4),param_1);
  if (uVar4 != 0xff) {
    iVar6 = param_1 + uVar4 * 0x78;
    CsrBtCmLogicalChannelTypeReq_struct
              (0,*(undefined4 *)(iVar6 + 0x30),*(undefined4 *)(iVar6 + 0x34),
               *(undefined4 *)(iVar10 + 4));
    CsrBtCmMsgTransport();
    iVar6 = param_1 + uVar4 * 0x78;
    if (*(int *)(iVar6 + 0x28) == 0x16) {
      if (*(int *)(iVar6 + 0x3c) != *(int *)(iVar10 + 4)) {
        CsrBtCml2caDisconnectReq_struct(*(int *)(iVar6 + 0x3c),0);
        if (iVar3 == __stack_chk_guard) {
          CsrBtCmPutMessageDownstream();
          return;
        }
        goto LAB_00148860;
      }
      if (*(char *)(iVar6 + 0x2e) == '\0') {
        CsrBtHidhStatusIndSend(*(undefined2 *)(iVar6 + 0x2c),1,uVar4,0);
        CsrBtHidhDisconnectCfmSend(*(undefined2 *)(param_1 + 4),0,0x1a,uVar4);
        pcVar8 = *(code **)(param_1 + 0x18);
        goto joined_r0x001487fc;
      }
LAB_001487ba:
      if (iVar3 == __stack_chk_guard) {
        freeSubInst(param_1,uVar4);
        return;
      }
      goto LAB_00148860;
    }
    if (*(int *)(iVar6 + 0x28) == 0x18) {
      if (*(int *)(iVar6 + 0x3c) == *(int *)(iVar10 + 4)) {
        uVar2 = *(undefined2 *)(iVar6 + 0x2c);
LAB_0014879e:
        CsrBtHidhStatusIndSend(uVar2,1,uVar4,0);
        CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,uVar4);
        pcVar8 = *(code **)(param_1 + 0x18);
joined_r0x001487fc:
        if (pcVar8 != (code *)0x0) {
          (*pcVar8)(uVar4);
        }
        goto LAB_001487ba;
      }
    }
    else {
      iVar7 = *(int *)(iVar6 + 0x3c);
      if (iVar7 == *(int *)(iVar10 + 4)) {
        iVar7 = *(int *)(iVar6 + 0x5c);
        *(undefined4 *)(iVar6 + 0x3c) = 0;
      }
      else {
        *(undefined4 *)(iVar6 + 0x5c) = 0;
      }
      if (iVar7 == 0) {
        iVar10 = uVar4 * 0x78 + param_1;
        if (*(char *)(iVar10 + 0x2e) != '\0') goto LAB_001487ba;
        bVar1 = *(byte *)((uVar4 + 1) * 0x78 + param_1 + 5);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          uVar2 = *(undefined2 *)(iVar10 + 0x2c);
          goto LAB_0014879e;
        }
        uVar9 = uVar4 & 0xffff;
        if ((bVar1 & 2) == 0) {
          CsrBtHidhCsrBtCml2caConnectReqSend();
          *(undefined4 *)(iVar10 + 0x28) = 0x13;
        }
        else {
          CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,uVar9,0x11);
          CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,uVar9,0x13);
          *(undefined4 *)(iVar10 + 0x28) = 0x11;
        }
        iVar10 = uVar4 * 0x78 + param_1;
        *(undefined1 *)(iVar10 + 0x98) = 1;
        uVar5 = CsrSchedTimerSet(30000000,0x147e45,uVar9,param_1);
        *(undefined4 *)(iVar10 + 0x9c) = uVar5;
      }
      else {
        CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + 4),3,uVar4,0);
        if (*(code **)(param_1 + 0x18) != (code *)0x0) {
          if (iVar3 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x00148832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(param_1 + 0x18))(uVar4);
            return;
          }
          goto LAB_00148860;
        }
      }
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_00148860:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
