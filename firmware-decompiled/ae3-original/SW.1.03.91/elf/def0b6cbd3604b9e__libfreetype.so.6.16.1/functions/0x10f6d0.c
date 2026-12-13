// 功能：功能未能确认。
// rea decompile_all
// name: FT_Face_Properties
// address: 0x10f6d0
// body: available
// range: 0x10f6d0-0x10f797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Face_Properties(long param_1,uint param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (param_2 == 0 || param_3 != 0) {
    puVar4 = (undefined8 *)(param_3 + 8);
    puVar1 = puVar4 + (ulong)param_2 * 2;
    for (; puVar4 != puVar1; puVar4 = puVar4 + 2) {
      lVar5 = puVar4[-1];
      if (lVar5 == 0x6461726b) {
        if ((char *)*puVar4 == (char *)0x0) {
          *(undefined1 *)(*(long *)(param_1 + 0xf0) + 0x70) = 0xff;
        }
        else {
          *(bool *)(*(long *)(param_1 + 0xf0) + 0x70) = *(char *)*puVar4 != '\x01';
        }
      }
      else {
        if (lVar5 == 0x6c636466) {
          return 7;
        }
        if (lVar5 != 0x73656564) goto LAB_0010f718;
        if ((int *)*puVar4 == (int *)0x0) {
          *(undefined4 *)(*(long *)(param_1 + 0xf0) + 0x74) = 0xffffffff;
        }
        else {
          iVar2 = *(int *)*puVar4;
          if (iVar2 < 0) {
            iVar2 = 0;
          }
          *(int *)(*(long *)(param_1 + 0xf0) + 0x74) = iVar2;
        }
      }
    }
    uVar3 = 0;
  }
  else {
LAB_0010f718:
    uVar3 = 6;
  }
  return uVar3;
}

