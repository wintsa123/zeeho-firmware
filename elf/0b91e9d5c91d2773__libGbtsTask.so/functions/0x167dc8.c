// 功能：实现 CsrBtAvCloseReqHandler：清理、释放相关资源或注销对象；调用 FUN_0016556c、CsrPmemAlloc、FUN_001668ac、CsrSchedTimerSet、CsrBtAvCloseCfmSend，操作全局量 DAT_002dc6c0、LAB_00167e28，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvCloseReqHandler
// 地址：0x167dc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCloseReqHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar2 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0x774);
  uVar6 = (uint)*(byte *)(iVar8 + 2);
  iVar7 = param_1 + uVar6 * 0x1bc;
  uVar9 = (uint)*(byte *)(iVar7 + 0x1b3);
  if (uVar6 < 4) {
    if (uVar9 < 2) {
      if (*(int *)(uVar9 * 0x38 + param_1 + 0x6f8) == 3) {
        iVar3 = FUN_0016556c(param_1,uVar9,iVar8);
        if (iVar3 != 0) {
          pcVar4 = (char *)CsrPmemAlloc(3);
          cVar1 = *(char *)(iVar8 + 3);
          pcVar4[1] = '\b';
          *pcVar4 = cVar1 << 4;
          pcVar4[2] = *(char *)(iVar7 + 0x1b1) << 2;
          FUN_001668ac(param_1,uVar9,3,pcVar4);
          *(undefined1 *)(iVar7 + 0x1ae) = *(undefined1 *)(iVar8 + 3);
          uVar5 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                                   (uint)(byte)(*(char *)(iVar8 + 3) << 4) |
                                   *(byte *)(iVar8 + 2) & 0xf | 0x800,param_1);
          *(undefined4 *)(iVar7 + 0x19c) = uVar5;
        }
        goto LAB_00167e28;
      }
    }
    CsrBtAvCloseCfmSend(param_1,uVar6,*(undefined1 *)(iVar8 + 3),0x8006,0x14);
  }
  else {
    CsrBtAvCloseCfmSend(param_1,uVar6,*(undefined1 *)(iVar8 + 3),0x8001,0x14);
  }
LAB_00167e28:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
