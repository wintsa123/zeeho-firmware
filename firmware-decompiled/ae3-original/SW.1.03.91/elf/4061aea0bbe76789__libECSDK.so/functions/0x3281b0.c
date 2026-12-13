// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: FUN_003281b0
// address: 0x3281b0
// body: available
// range: 0x3281b0-0x328373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x328208 to 0x327de0 FUN_00327de0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x328368 to 0x327de0 FUN_00327de0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003281b0(pollfd *param_1,uint param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int __timeout;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  pollfd *ppVar7;
  short *psVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  if ((param_1 == (pollfd *)0x0) || (param_2 == 0)) {
    uVar5 = FUN_00327de0(param_3);
    return uVar5;
  }
  auVar9 = ZEXT816(0);
  if (param_1->fd == -1) {
    ppVar7 = param_1 + 1;
    do {
      if (param_1 + 1 + (param_2 - 1) == ppVar7) {
        uVar5 = FUN_00327de0(param_3);
        return uVar5;
      }
      piVar6 = &ppVar7->fd;
      ppVar7 = ppVar7 + 1;
    } while (*piVar6 == -1);
  }
  __timeout = 0;
  if (0 < param_3) {
    auVar9 = FUN_00332af0();
    __timeout = param_3;
  }
  while( true ) {
    if (param_3 == 0) {
      __timeout = 0;
    }
    if (param_3 < 0) {
      __timeout = -1;
    }
    uVar3 = poll(param_1,(ulong)param_2,__timeout);
    if (uVar3 != 0xffffffff) break;
    piVar6 = __errno_location();
    if ((*piVar6 != 0) && (DAT_0055342c != 0 || *piVar6 != 4)) goto LAB_00328304;
    if (0 < param_3) {
      auVar10 = FUN_00332af0();
      iVar4 = FUN_00332b58(auVar10._0_8_,auVar10._8_8_,auVar9._0_8_,auVar9._8_8_);
      __timeout = param_3 - iVar4;
      if (param_3 - iVar4 < 1) {
        return 0;
      }
    }
  }
  if ((int)uVar3 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (uVar3 == 0) {
      return 0;
    }
    psVar8 = &param_1->revents;
    do {
      if (((pollfd *)(psVar8 + -3))->fd != -1) {
        uVar1 = *psVar8;
        uVar2 = uVar1;
        if ((uVar1 >> 4 & 1) != 0) {
          uVar2 = uVar1 | 1;
          *psVar8 = uVar2;
        }
        if ((uVar1 >> 3 & 1) != 0) {
          *psVar8 = uVar2 | 5;
        }
      }
      psVar8 = psVar8 + 4;
    } while (&param_1[(ulong)(param_2 - 1) + 1].revents != psVar8);
  }
LAB_00328304:
  return (ulong)uVar3;
}

