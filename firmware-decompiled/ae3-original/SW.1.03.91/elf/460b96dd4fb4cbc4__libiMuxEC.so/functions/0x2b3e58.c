// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_lock 的调用。
// rea decompile_all
// name: ENGINE_remove
// address: 0x2b3e58
// body: available
// range: 0x2b3e58-0x2b3f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ENGINE_remove(ENGINE *e)

{
  long lVar1;
  ENGINE *pEVar2;
  ENGINE *pEVar3;
  int iVar4;
  
  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x7b,0x43,"eng_list.c",0x118);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_list.c",0x11b);
  pEVar2 = DAT_00360570;
  pEVar3 = DAT_00360570;
  if (DAT_00360570 != (ENGINE *)0x0 && e != DAT_00360570) {
    do {
      pEVar3 = *(ENGINE **)(pEVar3 + 0xd0);
    } while (pEVar3 != (ENGINE *)0x0 && e != pEVar3);
  }
  if (pEVar3 == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x79,0x69,"eng_list.c",0xa7);
    iVar4 = 0;
    ERR_put_error(0x26,0x7b,0x6e,"eng_list.c",0x11d);
  }
  else {
    pEVar3 = *(ENGINE **)(e + 200);
    lVar1 = *(long *)(e + 0xd0);
    if (lVar1 != 0) {
      *(ENGINE **)(lVar1 + 200) = pEVar3;
      pEVar3 = *(ENGINE **)(e + 200);
    }
    if (pEVar3 != (ENGINE *)0x0) {
      *(long *)(pEVar3 + 0xd0) = lVar1;
    }
    if (e == pEVar2) {
      DAT_00360570 = *(ENGINE **)(e + 0xd0);
    }
    if (e == DAT_00360578) {
      DAT_00360578 = pEVar3;
    }
    iVar4 = 1;
    engine_free_util(e,0);
  }
  CRYPTO_lock(10,0x1e,"eng_list.c",0x120);
  return iVar4;
}

