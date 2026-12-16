// 功能：实现 CsrBtAvSetConfigurationReqHandler：设置、写入或发送数据；调用 FUN_0016556c、CsrPmemAlloc、memcpy、FUN_001668ac、csrBtAvCalculateStreamBitRate，操作全局量 LAB_0016784a、DAT_002dc6c0，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvSetConfigurationReqHandler
// 地址：0x1676e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSetConfigurationReqHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x774);
  uVar6 = (uint)*(byte *)(iVar7 + 2);
  if ((uVar6 < 2) && (*(int *)(uVar6 * 0x38 + param_1 + 0x6f8) == 3)) {
    iVar3 = FUN_0016556c(param_1,uVar6,iVar7);
    if (iVar3 == 0) {
      if (iVar2 == __stack_chk_guard) {
        return;
      }
      goto LAB_0016784a;
    }
    uVar6 = 0;
    iVar3 = param_1;
    do {
      if (*(int *)(iVar3 + 400) == 0) {
        pcVar4 = (char *)CsrPmemAlloc(*(ushort *)(iVar7 + 6) + 6);
        cVar1 = *(char *)(iVar7 + 3);
        pcVar4[1] = '\x03';
        *pcVar4 = cVar1 << 4;
        pcVar4[2] = *(char *)(iVar7 + 4) << 2;
        cVar1 = *(char *)(iVar7 + 5);
        pcVar4[5] = '\0';
        pcVar4[4] = '\x01';
        pcVar4[3] = cVar1 << 2;
        memcpy(pcVar4 + 6,*(void **)(iVar7 + 8),(uint)*(ushort *)(iVar7 + 6));
        FUN_001668ac(param_1,*(undefined1 *)(iVar7 + 2),*(short *)(iVar7 + 6) + 6,pcVar4);
        uVar5 = csrBtAvCalculateStreamBitRate
                          (param_1,*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar7 + 6),
                           uVar6 & 0xff);
        iVar3 = param_1 + uVar6 * 0x1bc;
        *(undefined4 *)(iVar3 + 0x194) = uVar5;
        *(undefined4 *)(iVar3 + 400) = 1;
        *(undefined1 *)(iVar3 + 0x1b2) = *(undefined1 *)(iVar7 + 5);
        *(undefined1 *)(iVar3 + 0x1b1) = *(undefined1 *)(iVar7 + 4);
        *(undefined1 *)(iVar3 + 0x1b3) = *(undefined1 *)(iVar7 + 2);
        *(undefined1 *)(iVar3 + 0x1ae) = *(undefined1 *)(iVar7 + 3);
        uVar5 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                                 (byte)(*(char *)(iVar7 + 3) << 4) | 0x300 | uVar6 & 0xffff,param_1)
        ;
        *(undefined4 *)(iVar3 + 0x19c) = uVar5;
        goto LAB_0016771e;
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x1bc;
    } while (uVar6 != 4);
    CsrBtAvSetConfigurationCfmSend
              (param_1,*(undefined1 *)(iVar7 + 2),*(undefined1 *)(iVar7 + 3),0,0,0x8005,0x14);
  }
  else {
    CsrBtAvSetConfigurationCfmSend(param_1,uVar6,*(undefined1 *)(iVar7 + 3),0,0,0x8006,0x14);
  }
LAB_0016771e:
  if (iVar2 == __stack_chk_guard) {
    CsrPmemFree(*(undefined4 *)(iVar7 + 8));
    return;
  }
LAB_0016784a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
