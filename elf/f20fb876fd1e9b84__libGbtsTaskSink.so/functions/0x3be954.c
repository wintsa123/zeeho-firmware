// 功能：功能未能确认；可见对 CsrPmemFree、CsrStrToInt 的调用。
// rea decompile_all
// name: CsrBtHfgAtBacSet
// address: 0x3be954
// body: available
// range: 0x3be954-0x3bea83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bea5c to 0x244ee0 CsrBtHfgSendAtResponse (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bea6c to 0x3be164 FUN_003be164 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bea80 to 0x245520 CsrBtHfgSendCodecNegMsg (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgAtBacSet(long *param_1,ushort *param_2,char param_3)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  ushort uVar4;
  
  if ((char)param_1[0x1c] != '\0') {
    FUN_003be164();
    return;
  }
  uVar4 = *(ushort *)(param_1 + 0x1b);
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 0x22) = 0;
  if (uVar1 < uVar4) {
    do {
      while (lVar3 = FUN_003bde74(param_1[0x1a],uVar4,param_2), lVar3 == 0) {
LAB_003be9a4:
        CsrPmemFree(lVar3);
        uVar4 = *(ushort *)(param_1 + 0x1b);
        if (uVar4 <= *param_2) goto LAB_003bea04;
      }
      cVar2 = CsrStrToInt();
      if (cVar2 != '\x01') {
        if (cVar2 == '\x02') {
          *(uint *)(param_1 + 0x22) = *(uint *)(param_1 + 0x22) | 2;
        }
        goto LAB_003be9a4;
      }
      *(uint *)(param_1 + 0x22) = *(uint *)(param_1 + 0x22) | 1;
      CsrPmemFree(lVar3);
      uVar4 = *(ushort *)(param_1 + 0x1b);
    } while (*param_2 < uVar4);
  }
LAB_003bea04:
  if (((*(uint *)((long)param_1 + 0x34) >> 7 & 1) == 0) ||
     ((*(uint *)(*param_1 + 0x29c) >> 9 & 1) == 0)) {
    CsrBtHfgSendAtResponse(param_1,4);
    return;
  }
  if (param_3 != '\0') {
    *(undefined4 *)((long)param_1 + 0x1c) = 2;
  }
  CsrBtHfgSendAtOk(param_1);
  *(undefined1 *)((long)param_1 + 0x114) = 0;
  if (*(char *)((long)param_1 + 0x9a) == '\0') {
    return;
  }
  CsrBtHfgSendCodecNegMsg(param_1);
  return;
}

