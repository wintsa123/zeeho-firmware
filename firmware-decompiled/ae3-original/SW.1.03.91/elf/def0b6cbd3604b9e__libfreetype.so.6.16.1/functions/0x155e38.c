// 功能：功能未能确认；可见对 FTC_Manager_LookupSize、FT_Load_Glyph 的调用。
// rea decompile_all
// name: FUN_00155e38
// address: 0x155e38
// body: available
// range: 0x155e38-0x155ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00155e38(long param_1,undefined4 param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *local_10;
  undefined8 local_8;
  
  uVar2 = FTC_Manager_LookupSize(*(undefined8 *)(param_3 + 0x58),param_1 + 0x28,&local_10);
  if ((int)uVar2 == 0) {
    lVar3 = *local_10;
    uVar2 = FT_Load_Glyph(lVar3,param_2,*(undefined4 *)(param_1 + 0x48));
    if ((int)uVar2 == 0) {
      lVar3 = *(long *)(lVar3 + 0x98);
      iVar1 = *(int *)(lVar3 + 0x90);
      if (iVar1 == 0x62697473 || iVar1 == 0x6f75746c) {
        uVar2 = FT_Get_Glyph(lVar3,&local_8);
        if ((int)uVar2 == 0) {
          *param_4 = local_8;
        }
      }
      else {
        uVar2 = 6;
      }
    }
  }
  return uVar2;
}

