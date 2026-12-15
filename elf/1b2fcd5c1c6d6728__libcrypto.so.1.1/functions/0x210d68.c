// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: ENGINE_remove
// address: 0x210d68
// body: available
// range: 0x210d68-0x210e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ENGINE_remove(ENGINE *e)

{
  ENGINE *pEVar1;
  ENGINE *pEVar2;
  long lVar3;
  int iVar4;
  
  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x7b,0x43,"crypto/engine/eng_list.c",0xeb);
    iVar4 = 0;
  }
  else {
    CRYPTO_THREAD_write_lock(DAT_003120b8);
    pEVar1 = DAT_0030ee88;
    for (pEVar2 = DAT_0030ee88; pEVar2 != (ENGINE *)0x0 && e != pEVar2;
        pEVar2 = *(ENGINE **)(pEVar2 + 0xb8)) {
    }
    if (pEVar2 == (ENGINE *)0x0) {
      ERR_put_error(0x26,0x79,0x69,"crypto/engine/eng_list.c",0x70);
      iVar4 = 0;
      ERR_put_error(0x26,0x7b,0x6e,"crypto/engine/eng_list.c",0xf0);
    }
    else {
      lVar3 = *(long *)(e + 0xb8);
      if (lVar3 != 0) {
        *(undefined8 *)(lVar3 + 0xb0) = *(undefined8 *)(e + 0xb0);
      }
      pEVar2 = *(ENGINE **)(e + 0xb0);
      if (pEVar2 != (ENGINE *)0x0) {
        *(long *)(pEVar2 + 0xb8) = lVar3;
      }
      if (e == pEVar1) {
        DAT_0030ee88 = *(ENGINE **)(e + 0xb8);
      }
      if (e == DAT_0030ee90) {
        DAT_0030ee90 = pEVar2;
      }
      iVar4 = 1;
      FUN_00210674(e,0);
    }
    CRYPTO_THREAD_unlock(DAT_003120b8);
  }
  return iVar4;
}

