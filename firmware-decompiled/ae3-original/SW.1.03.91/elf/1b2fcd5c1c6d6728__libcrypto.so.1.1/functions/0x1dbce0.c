// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: EC_POINT_new
// address: 0x1dbce0
// body: available
// range: 0x1dbce0-0x1dbdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_POINT * EC_POINT_new(EC_GROUP *group)

{
  undefined4 uVar1;
  int iVar2;
  EC_POINT *ptr;
  long lVar3;
  code *pcVar4;
  int line;
  
  if (group == (EC_GROUP *)0x0) {
    line = 0x235;
    iVar2 = 0x43;
  }
  else {
    if (*(long *)(*(long *)group + 0x50) != 0) {
      ptr = (EC_POINT *)CRYPTO_zalloc(0x30,"crypto/ec/ec_lib.c",0x23d);
      if (ptr == (EC_POINT *)0x0) {
        ERR_put_error(0x10,0x79,0x41,"crypto/ec/ec_lib.c",0x23f);
        return (EC_POINT *)0x0;
      }
      lVar3 = *(long *)group;
      uVar1 = *(undefined4 *)(group + 0x20);
      *(long *)ptr = lVar3;
      pcVar4 = *(code **)(lVar3 + 0x50);
      *(undefined4 *)(ptr + 8) = uVar1;
      iVar2 = (*pcVar4)();
      if (iVar2 == 0) {
        CRYPTO_free(ptr);
        return (EC_POINT *)0x0;
      }
      return ptr;
    }
    line = 0x239;
    iVar2 = 0x42;
  }
  ERR_put_error(0x10,0x79,iVar2,"crypto/ec/ec_lib.c",line);
  return (EC_POINT *)0x0;
}

