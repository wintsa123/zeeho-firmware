// 功能：实现 CsrBtScSspPairingResBondingS：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrBtScStopBondTimer、CsrBtScUpdateAssocModel、CsrBtCmScDmIoCapabilityRequestNegRes、CsrBtScCombineOobData，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspPairingResBondingS
// 地址：0x185bd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspPairingResBondingS(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  iVar6 = *(int *)(param_1 + 0x20);
  local_24 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x144) == '\x01') {
    puVar8 = (undefined4 *)(iVar6 + 4);
    iVar2 = CsrBtBdAddrEq(param_1 + 0x48,puVar8);
    if (iVar2 != 0) {
      if (*(char *)(param_1 + 0x50) == *(char *)(iVar6 + 0xc)) {
        *(undefined1 *)(param_1 + 0x144) = 0;
        *(undefined1 *)(param_1 + 0x142) = 0;
        CsrBtScStopBondTimer(param_1);
        CsrBtScUpdateAssocModel(param_1,*(undefined4 *)(iVar6 + 0x10));
        if ((*(char *)(param_1 + 0x141) == '\x02') || (*(char *)(iVar6 + 0x14) == '\0')) {
          CsrBtCmScDmIoCapabilityRequestNegRes
                    (*puVar8,*(undefined4 *)(iVar6 + 8),*(undefined1 *)(iVar6 + 0xc),
                     *(undefined4 *)(iVar6 + 0x10),0x38);
        }
        else {
          local_28 = 0;
          local_2c = 0;
          uVar3 = CsrBtScCombineOobData
                            (param_1,puVar8,*(undefined1 *)(iVar6 + 0xc),
                             *(undefined4 *)(iVar6 + 0x10),&local_2c,&local_28);
          *(undefined1 *)(param_1 + 0x86) = 1;
          *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)(iVar6 + 0x15);
          *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(iVar6 + 0x16);
          uVar1 = *(undefined1 *)(iVar6 + 0xc);
          uVar4 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x104));
          uVar7 = *(undefined4 *)(iVar6 + 0x10);
          uVar5 = CsrBtScGetCompatibleAuthRequirement(param_1,uVar7);
          CsrBtCmScDmIoCapabilityRequestRes
                    (*puVar8,*(undefined4 *)(iVar6 + 8),uVar1,uVar7,uVar4,uVar5,uVar3,local_2c,
                     local_28,*(undefined2 *)(param_1 + 0x146));
        }
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
