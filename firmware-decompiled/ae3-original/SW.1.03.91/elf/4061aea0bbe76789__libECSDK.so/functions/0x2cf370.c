// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: printMessage
// address: 0x2cf370
// body: available
// range: 0x2cf370-0x2cf4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* printMessage(char const*, amessage*) */

int printMessage(char *param_1,amessage *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  uVar1 = *(uint *)param_2;
  if (uVar1 == 0x48545541) {
    puVar5 = (undefined4 *)&LAB_00400908;
    goto LAB_002cf3e0;
  }
  if (uVar1 < 0x48545542) {
    if (uVar1 == 0x45534c43) {
      puVar5 = (undefined4 *)&DAT_004008f8;
      goto LAB_002cf3e0;
    }
    if (uVar1 == 0x45545257) {
      puVar5 = (undefined4 *)&DAT_00400900;
      goto LAB_002cf3e0;
    }
    if (uVar1 == 0x434e5953) {
      puVar5 = (undefined4 *)&DAT_004008d8;
      goto LAB_002cf3e0;
    }
  }
  else {
    if (uVar1 == 0x4e584e43) {
      puVar5 = (undefined4 *)&DAT_004008e0;
      goto LAB_002cf3e0;
    }
    if (uVar1 == 0x59414b4f) {
      puVar5 = &DAT_004008f0;
      goto LAB_002cf3e0;
    }
    if (uVar1 == 0x4e45504f) {
      puVar5 = (undefined4 *)&DAT_004008e8;
      goto LAB_002cf3e0;
    }
  }
  puVar5 = (undefined4 *)&DAT_0041c248;
LAB_002cf3e0:
  piVar4 = __errno_location();
  iVar2 = *piVar4;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","%s: %s %08x %08x %04x ",param_1,puVar5,*(undefined4 *)(param_2 + 4),
        *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  *piVar4 = iVar2;
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar4 = iVar2;
  return iVar3;
}

