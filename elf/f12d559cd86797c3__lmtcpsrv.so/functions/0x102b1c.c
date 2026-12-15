// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00102b1c
// address: 0x102b1c
// body: available
// range: 0x102b1c-0x102c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102b1c(long param_1)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  
  iVar1 = (*DAT_001165d0)(param_1 + 0x20);
  if (((((iVar1 == 0) &&
        (((*(long *)(param_1 + 0x38) == 0 ||
          (iVar1 = (*DAT_001165f0)(*(undefined8 *)(param_1 + 0x20)), iVar1 == 0)) &&
         (iVar1 = (*DAT_001165f8)(*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28)),
         iVar1 == 0)))) &&
       ((*(long *)(param_1 + 0x30) == 0 ||
        (iVar1 = (*DAT_00116600)(*(undefined8 *)(param_1 + 0x20)), iVar1 == 0)))) &&
      ((*(long *)(param_1 + 0x58) == 0 ||
       (iVar1 = (*DAT_00116608)(*(undefined8 *)(param_1 + 0x20)), iVar1 == 0)))) &&
     (iVar1 = (*DAT_001165d8)(*(undefined8 *)(param_1 + 0x20)), iVar1 == 0)) {
    iVar1 = *(int *)(param_1 + 0x78);
    pvVar2 = calloc((long)iVar1,8);
    *(void **)(param_1 + 0x68) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      pvVar2 = calloc((long)iVar1,8);
      *(void **)(param_1 + 0x70) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        iVar1 = (**(code **)(param_1 + 0xc0))(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        goto LAB_00102be0;
      }
    }
    iVar1 = -6;
  }
LAB_00102be0:
  if (*(long *)(param_1 + 0x20) != 0) {
    (*DAT_001165e0)(param_1 + 0x20);
  }
  pcVar3 = *(char **)(param_1 + 0x40);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "*UNSET*";
  }
  (*DAT_00116630)(0,iVar1,"tcpsrv could not create listener (inputname: \'%s\')",pcVar3);
  return iVar1;
}

