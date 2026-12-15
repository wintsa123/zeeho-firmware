// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: gpgrt_fclose_snatch
// address: 0x10c554
// body: available
// range: 0x10c554-0x10c557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gpgrt_fclose_snatch(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined8 uStack_8;
  
  if (param_2 != (undefined8 *)0x0) {
    pcVar3 = *(code **)(*(long *)(param_1 + 0x48) + 0x2098);
    *param_2 = 0;
    if (pcVar3 == (code *)0x0) {
      piVar2 = __errno_location();
      iVar1 = -1;
      *piVar2 = 0x5f;
      goto LAB_00108484;
    }
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      iVar1 = FUN_00106228();
      if (iVar1 != 0) goto LAB_00108484;
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    }
    iVar1 = (*pcVar3)(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x2050),1,param_2,&uStack_8);
    if (iVar1 != 0) goto LAB_00108484;
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = uStack_8;
    }
  }
  iVar1 = FUN_001073a4(param_1);
LAB_00108484:
  if (iVar1 != 0 && param_2 != (undefined8 *)0x0) {
    FUN_00105e84(*param_2);
    *param_2 = 0;
  }
  return iVar1;
}

