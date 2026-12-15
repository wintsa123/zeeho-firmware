// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012a8e4
// address: 0x12a8e4
// body: available
// range: 0x12a8e4-0x12aa6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12a924 to 0x12a5d8 FUN_0012a5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012a8e4(pollfd *param_1,uint param_2,int param_3)

{
  pollfd *ppVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  short *psVar6;
  long lVar7;
  int __timeout;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_1 == (pollfd *)0x0) {
LAB_0012a90c:
    uVar4 = FUN_0012a5d8();
    return uVar4;
  }
  auVar8 = ZEXT816(0);
  lVar7 = 0;
  do {
    if (param_2 <= (uint)lVar7) goto LAB_0012a90c;
    ppVar1 = param_1 + lVar7;
    lVar7 = lVar7 + 1;
  } while (ppVar1->fd == -1);
  if (param_3 < 1) {
    __timeout = 0;
  }
  else {
    auVar8 = FUN_0010af94();
    __timeout = param_3;
  }
  while( true ) {
    if (param_3 == 0) {
      __timeout = 0;
    }
    if (param_3 < 0) {
      __timeout = -1;
    }
    uVar2 = poll(param_1,(ulong)param_2,__timeout);
    if (uVar2 != 0xffffffff) break;
    piVar5 = __errno_location();
    if ((*piVar5 != 0) && ((DAT_00161cc4 != 0 || (*piVar5 != 4)))) goto LAB_0012a9f0;
    if (0 < param_3) {
      auVar9 = FUN_0010af94();
      iVar3 = FUN_0010afdc(auVar9._0_8_,auVar9._8_8_,auVar8._0_8_,auVar8._8_8_);
      __timeout = param_3 - iVar3;
      if (param_3 - iVar3 < 1) {
LAB_0012a9ec:
        uVar2 = 0;
LAB_0012a9f0:
        return (ulong)uVar2;
      }
    }
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0xffffffff;
    goto LAB_0012a9f0;
  }
  if (uVar2 != 0) {
    for (psVar6 = &param_1->revents; &param_1[param_2].revents != psVar6; psVar6 = psVar6 + 4) {
      if (((pollfd *)(psVar6 + -3))->fd != -1) {
        if (((uint)(int)*psVar6 >> 4 & 1) != 0) {
          *psVar6 = *psVar6 | 1;
        }
        if (((uint)(int)*psVar6 >> 3 & 1) != 0) {
          *psVar6 = *psVar6 | 5;
        }
      }
    }
    goto LAB_0012a9f0;
  }
  goto LAB_0012a9ec;
}

