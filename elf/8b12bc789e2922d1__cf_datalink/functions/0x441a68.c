// 功能：功能未能确认；可见向文件流写入数据的操作。
// rea decompile_all
// name: FUN_00441a68
// address: 0x441a68
// body: available
// range: 0x441a68-0x441b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00441a68(undefined8 *param_1,undefined8 *param_2,size_t *param_3)

{
  uint uVar1;
  uint *puVar2;
  void *__ptr;
  size_t sVar3;
  size_t __n;
  
  __n = *param_3;
  if (__n != 0) {
    param_1 = (undefined8 *)*param_1;
    __ptr = (void *)*param_2;
    puVar2 = (uint *)param_1[1];
    uVar1 = *(uint *)*param_1 + (int)__n;
    *(uint *)*param_1 = uVar1;
    if (*puVar2 < uVar1) {
      *(undefined1 *)param_1[2] = 1;
      return 0;
    }
    sVar3 = fwrite(__ptr,1,__n,*(FILE **)param_1[3]);
    if (__n != sVar3) {
      *(undefined1 *)param_1[4] = 0;
      return 0;
    }
  }
  return 1;
}

