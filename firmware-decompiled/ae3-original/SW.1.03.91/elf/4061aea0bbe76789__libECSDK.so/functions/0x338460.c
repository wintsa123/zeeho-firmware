// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0xd8 处的操作。
// rea decompile_all
// name: FUN_00338460
// address: 0x338460
// body: available
// range: 0x338460-0x33856b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33854c to 0x342da8 FUN_00342da8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00338460(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *param_1;
  if (*(long *)(lVar4 + 0x1d0) == 0) {
    return 0;
  }
  uVar3 = *(uint *)(lVar4 + 0xa20);
  if (uVar3 == 1) {
    return 0;
  }
  if (uVar3 == 6) {
    return 0;
  }
  lVar5 = *(long *)(lVar4 + 0xf0);
  if (((*(byte *)((long)param_1 + 0x38e) & 1) == 0) &&
     ((*(byte *)((long)param_1 + 0x38d) >> 5 & 1) != 0)) {
    if (uVar3 < 5) {
      if (2 < uVar3) {
        lVar2 = *(long *)(*(long *)(lVar4 + 0x1d0) + 8);
        uVar3 = (uint)(lVar2 == -1 || lVar5 < lVar2);
        goto LAB_00338524;
      }
      if (uVar3 == 2) goto LAB_003384c4;
    }
    else if (uVar3 == 5) {
LAB_003384c4:
      if (*(long *)(lVar4 + 0x1528) != -1) {
        uVar3 = (uint)(lVar5 < *(long *)(lVar4 + 0x1528));
        goto LAB_00338524;
      }
    }
    *(byte *)((long)param_1 + 0x38e) = *(byte *)((long)param_1 + 0x38e) & 0xfd;
  }
  else {
    uVar3 = (uint)((ulong)lVar5 >> 0x3f);
LAB_00338524:
    *(byte *)((long)param_1 + 0x38e) = *(byte *)((long)param_1 + 0x38e) & 0xfd;
    if (uVar3 == 0) goto joined_r0x00338500;
  }
  FUN_00323bb0(param_1,2);
  *(undefined8 *)(lVar4 + 0xd8) = 0;
joined_r0x00338500:
  if (lVar5 == 0) {
    return 0;
  }
  uVar1 = FUN_00342da8(param_1);
  return uVar1;
}

