// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001015c0
// address: 0x1015c0
// body: available
// range: 0x1015c0-0x10165b inclusive
// range: 0x101660-0x101683 inclusive
// range: 0x101688-0x1016a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001015c0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  
  _mcount();
  puVar3 = *(undefined8 **)(param_1 + 200);
  puVar1 = puVar3 + 2;
  mutex_lock(puVar1);
  if (puVar3[7] == 0) {
    if (puVar3[8] == 0) {
      lVar4 = get_zeroed_page(0x24000c0);
      puVar3[8] = lVar4;
      if (lVar4 == 0) {
        lVar4 = -0xc;
        goto LAB_00101664;
      }
    }
    iVar2 = (*(code *)*puVar3)(puVar3);
    if (iVar2 < 0) {
      lVar4 = (long)iVar2;
LAB_00101664:
      mutex_unlock(puVar1);
      return lVar4;
    }
    puVar3[7] = (long)iVar2;
  }
  mutex_unlock(puVar1);
  iVar2 = simple_read_from_buffer(param_2,param_3,param_4,puVar3[8],puVar3[7]);
  return (long)iVar2;
}

