// 功能：功能未能确认；可见对 att_disconnect、timer_cancel 的调用。
// rea decompile_all
// name: att_pend_check
// address: 0x4ecd3c
// body: available
// range: 0x4ecd3c-0x4ece1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_pend_check(long param_1,byte param_2)

{
  short sVar1;
  ushort uVar2;
  
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 6 & 1) != 0) {
      return 1;
    }
    if (param_2 == 0x1e) {
      if ((*(ushort *)(param_1 + 0x18) >> 7 & 1) == 0) goto LAB_004ecdac;
      *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) & 0xff7f;
    }
    else if ((*(byte *)(param_1 + 0x19) & 0x1f) != 0) goto LAB_004ecdac;
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0x18);
    if ((ushort)param_2 == (uVar2 & 0x1f)) {
      *(ushort *)(param_1 + 0x18) = uVar2 & 0xffe0;
      sVar1 = *(short *)(param_1 + 8);
      goto joined_r0x004ecdec;
    }
    if (param_2 == 0x1d) {
      if (-1 < (short)uVar2) {
        *(ushort *)(param_1 + 0x18) = uVar2 | 0x8000;
        return 1;
      }
LAB_004ecdac:
      att_disconnect(param_1);
      return 0;
    }
    if (param_2 == 0x1b) {
      return 1;
    }
    if (param_2 != 1) goto LAB_004ecdac;
  }
  sVar1 = *(short *)(param_1 + 8);
joined_r0x004ecdec:
  if ((sVar1 != 0) && (timer_cancel(param_1 + 0x28), *(char *)(param_1 + 0x18) != '\0')) {
    att_timer_start(param_1);
  }
  return 1;
}

