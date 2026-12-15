// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、CsrBtAvStopStreamTimer、CsrPmemAlloc、memcpy、csrBtAvCalculateStreamBitRate，操作全局量 LAB_0016664c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00166618
// 地址：0x166618
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00166618(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x774);
  uVar5 = 0;
  iVar4 = param_1;
  while ((*(byte *)(iVar4 + 0x1b3) != param_2 ||
         (*(byte *)(iVar4 + 0x1ae) != **(byte **)(iVar6 + 0xc) >> 4))) {
    uVar5 = uVar5 + 1;
    iVar4 = iVar4 + 0x1bc;
    if (uVar5 == 4) {
LAB_0016664c:
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  uVar7 = uVar5 & 0xff;
  iVar4 = CsrBtAvStopStreamTimer(param_1,uVar7);
  if (iVar4 != 0) {
    __dest = (void *)CsrPmemAlloc(*(ushort *)(iVar6 + 8) - 2);
    memcpy(__dest,(void *)(*(int *)(iVar6 + 0xc) + 2),*(ushort *)(iVar6 + 8) - 2);
    uVar3 = csrBtAvCalculateStreamBitRate(param_1,__dest,*(short *)(iVar6 + 8) + -2,uVar7);
    pbVar8 = *(byte **)(iVar6 + 0xc);
    sVar1 = *(short *)(iVar6 + 8);
    iVar4 = param_1 + uVar5 * 0x1bc;
    *(undefined4 *)(iVar4 + 0x194) = uVar3;
    CsrBtAvGetConfigurationCfmSend(param_1,*pbVar8 >> 4,uVar7,sVar1 + -2,__dest,0x8000,0x14);
    *(undefined1 *)(iVar4 + 0x1ae) = 0xff;
  }
  goto LAB_0016664c;
}
