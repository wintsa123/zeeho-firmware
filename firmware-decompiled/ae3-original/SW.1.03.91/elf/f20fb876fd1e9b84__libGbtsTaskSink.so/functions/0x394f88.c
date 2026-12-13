// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: CsrBtAvSetConfigurationReqHandler
// address: 0x394f88
// body: available
// range: 0x394f88-0x39515b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x394fd8 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvSetConfigurationReqHandler(long param_1)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  
  lVar8 = *(long *)(param_1 + 0xdf8);
  bVar3 = *(byte *)(lVar8 + 2);
  if ((bVar3 < 2) && (*(int *)(param_1 + (long)(int)(uint)bVar3 * 0x50 + 0xd48) == 3)) {
    cVar4 = FUN_00392168(param_1,bVar3,lVar8);
    if (cVar4 == '\0') {
      return;
    }
    piVar6 = (int *)(param_1 + 800);
    uVar9 = 0;
    do {
      iVar2 = *piVar6;
      piVar6 = piVar6 + 0xd4;
      if (iVar2 == 0) {
        pcVar7 = (char *)CsrPmemAlloc((ulong)*(ushort *)(lVar8 + 6) + 6);
        cVar4 = *(char *)(lVar8 + 3);
        pcVar7[1] = '\x03';
        *pcVar7 = cVar4 << 4;
        pcVar7[2] = *(char *)(lVar8 + 4) << 2;
        cVar4 = *(char *)(lVar8 + 5);
        pcVar7[4] = '\x01';
        pcVar7[5] = '\0';
        pcVar7[3] = cVar4 << 2;
        memcpy(pcVar7 + 6,*(void **)(lVar8 + 8),(ulong)*(ushort *)(lVar8 + 6));
        FUN_00393c20(param_1,*(undefined1 *)(lVar8 + 2),*(ushort *)(lVar8 + 6) + 6,pcVar7);
        uVar5 = csrBtAvCalculateStreamBitRate
                          (param_1,*(undefined8 *)(lVar8 + 8),*(undefined2 *)(lVar8 + 6),uVar9);
        lVar1 = param_1 + (ulong)uVar9 * 0x350;
        *(undefined4 *)(lVar1 + 0x324) = uVar5;
        *(undefined4 *)(lVar1 + 800) = 1;
        *(undefined1 *)(lVar1 + 0x342) = *(undefined1 *)(lVar8 + 5);
        *(undefined1 *)(lVar1 + 0x341) = *(undefined1 *)(lVar8 + 4);
        *(undefined1 *)(lVar1 + 0x343) = *(undefined1 *)(lVar8 + 2);
        *(undefined1 *)(lVar1 + 0x33e) = *(undefined1 *)(lVar8 + 3);
        uVar5 = CsrSchedTimerSet(3000000,timeOutHandler,
                                 (*(byte *)(lVar8 + 3) & 0xf) << 4 | 0x300 | uVar9,param_1);
        *(undefined4 *)(lVar1 + 0x32c) = uVar5;
        goto LAB_00394fc8;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != 4);
    CsrBtAvSetConfigurationCfmSend
              (param_1,*(undefined1 *)(lVar8 + 2),*(undefined1 *)(lVar8 + 3),0,0,0xffff8005,0x14);
  }
  else {
    CsrBtAvSetConfigurationCfmSend(param_1,bVar3,*(undefined1 *)(lVar8 + 3),0,0,0xffff8006,0x14);
  }
LAB_00394fc8:
  CsrPmemFree(*(undefined8 *)(lVar8 + 8));
  return;
}

