// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_lock 的调用。
// rea decompile_all
// name: FUN_002b3e54
// address: 0x2b3e54
// body: available
// range: 0x2b3e54-0x2b3e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b3e54(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    ERR_put_error(0x26,0x7b,0x43,"eng_list.c",0x118);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_list.c",0x11b);
  lVar2 = DAT_00360570;
  lVar3 = DAT_00360570;
  if (DAT_00360570 != 0 && param_1 != DAT_00360570) {
    do {
      lVar3 = *(long *)(lVar3 + 0xd0);
    } while (lVar3 != 0 && param_1 != lVar3);
  }
  if (lVar3 == 0) {
    ERR_put_error(0x26,0x79,0x69,"eng_list.c",0xa7);
    uVar4 = 0;
    ERR_put_error(0x26,0x7b,0x6e,"eng_list.c",0x11d);
  }
  else {
    lVar3 = *(long *)(param_1 + 200);
    lVar1 = *(long *)(param_1 + 0xd0);
    if (lVar1 != 0) {
      *(long *)(lVar1 + 200) = lVar3;
      lVar3 = *(long *)(param_1 + 200);
    }
    if (lVar3 != 0) {
      *(long *)(lVar3 + 0xd0) = lVar1;
    }
    if (param_1 == lVar2) {
      DAT_00360570 = *(long *)(param_1 + 0xd0);
    }
    if (param_1 == DAT_00360578) {
      DAT_00360578 = lVar3;
    }
    uVar4 = 1;
    engine_free_util(param_1,0);
  }
  CRYPTO_lock(10,0x1e,"eng_list.c",0x120);
  return uVar4;
}

