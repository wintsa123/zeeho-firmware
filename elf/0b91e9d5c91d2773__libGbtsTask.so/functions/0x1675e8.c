// 功能：实现 CsrBtAvGetCapabilitiesReqHandler：查询、读取或获取所需数据；调用 FUN_0016556c、CsrPmemAlloc、FUN_001668ac、CsrSchedTimerSet、CsrBtAvGetCapabilitiesCfmSendReject，操作全局量 DAT_002dc6c0、LAB_00167616，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvGetCapabilitiesReqHandler
// 地址：0x1675e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvGetCapabilitiesReqHandler(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;

  iVar3 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x774);
  uVar7 = (uint)*(byte *)(iVar9 + 2);
  if (uVar7 < 2) {
    if (*(int *)(uVar7 * 0x38 + param_1 + 0x6f8) == 3) {
      iVar4 = FUN_0016556c(param_1,uVar7,iVar9);
      if (iVar4 != 0) {
        pcVar5 = (char *)CsrPmemAlloc(3);
        if ((*(ushort *)((uint)*(byte *)(iVar9 + 2) * 0x38 + param_1 + 0x71a) < 0x103) ||
           (*(ushort *)(param_1 + 0x792) < 0x103)) {
          cVar1 = *(char *)(iVar9 + 3);
          cVar8 = '\x02';
        }
        else {
          cVar1 = *(char *)(iVar9 + 3);
          cVar8 = '\f';
        }
        pcVar5[1] = cVar8;
        *pcVar5 = cVar1 << 4;
        *(char *)((uint)*(byte *)(iVar9 + 2) * 0x38 + param_1 + 0x725) = cVar8;
        pcVar5[2] = *(char *)(iVar9 + 4) << 2;
        FUN_001668ac(param_1,*(undefined1 *)(iVar9 + 2),3,pcVar5);
        bVar2 = *(byte *)(iVar9 + 2);
        uVar6 = CsrSchedTimerSet(&DAT_002dc6c0,timeOutHandler,
                                 bVar2 & 0xf | 0x200 | (uint)(byte)(*(char *)(iVar9 + 3) << 4),
                                 param_1);
        *(undefined4 *)(param_1 + (uint)bVar2 * 0x38 + 0x704) = uVar6;
      }
      goto LAB_00167616;
    }
  }
  CsrBtAvGetCapabilitiesCfmSendReject(param_1,uVar7,*(undefined1 *)(iVar9 + 3),0x8006,0x14);
LAB_00167616:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
