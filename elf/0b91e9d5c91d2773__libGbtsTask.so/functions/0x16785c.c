// 功能：实现 CsrBtAvGetConfigurationReqHandler：查询、读取或获取所需数据；调用 FUN_0016556c、CsrPmemAlloc、FUN_001668ac、CsrSchedTimerSet、CsrBtAvGetConfigurationCfmSend，操作全局量 DAT_002dc6c0、LAB_001678b8，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvGetConfigurationReqHandler
// 地址：0x16785c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvGetConfigurationReqHandler(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  iVar3 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x774);
  uVar8 = (uint)*(byte *)(iVar9 + 2);
  if (uVar8 < 4) {
    uVar7 = (uint)*(byte *)(param_1 + uVar8 * 0x1bc + 0x1b3);
    if (uVar7 < 2) {
      if (*(int *)(uVar7 * 0x38 + param_1 + 0x6f8) == 3) {
        iVar4 = FUN_0016556c(param_1,uVar7,iVar9);
        if (iVar4 != 0) {
          pcVar5 = (char *)CsrPmemAlloc(3);
          cVar1 = *(char *)(iVar9 + 3);
          pcVar5[1] = '\x04';
          *pcVar5 = cVar1 << 4;
          pcVar5[2] = *(char *)(param_1 + (uint)*(byte *)(iVar9 + 2) * 0x1bc + 0x1b1) << 2;
          FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar9 + 2) * 0x1bc + 0x1b3)
                       ,3,pcVar5);
          *(undefined1 *)(param_1 + (uint)*(byte *)(iVar9 + 2) * 0x1bc + 0x1ae) =
               *(undefined1 *)(iVar9 + 3);
          bVar2 = *(byte *)(iVar9 + 2);
          uVar6 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                                   (uint)(byte)(*(char *)(iVar9 + 3) << 4) | bVar2 & 0xf | 0x400,
                                   param_1);
          *(undefined4 *)(param_1 + (uint)bVar2 * 0x1bc + 0x19c) = uVar6;
        }
        goto LAB_001678b8;
      }
    }
    CsrBtAvGetConfigurationCfmSend(param_1,*(undefined1 *)(iVar9 + 3),uVar8,0,0,0x8006,0x14);
  }
  else {
    CsrBtAvGetConfigurationCfmSend(param_1,*(undefined1 *)(iVar9 + 3),uVar8,0,0,0x8001,0x14);
  }
LAB_001678b8:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
