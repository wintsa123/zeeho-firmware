// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0023cfdc
// address: 0x23cfdc
// body: available
// range: 0x23cfdc-0x23cfdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0023cfdc(code *param_1,code *param_2)

{
  code *pcVar1;
  code *pcVar2;
  undefined8 *ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  ptr = CRYPTO_malloc(0xb0,"lhash.c",0x8a);
  puVar4 = ptr;
  if (ptr != (undefined8 *)0x0) {
    puVar3 = CRYPTO_malloc(0x80,"lhash.c",0x8c);
    *ptr = puVar3;
    if (puVar3 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
      CRYPTO_free(ptr);
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      pcVar1 = strcmp;
      if (param_2 != (code *)0x0) {
        pcVar1 = param_2;
      }
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
      *(undefined4 *)(ptr + 0x15) = 0;
      ptr[8] = 0;
      ptr[7] = 0;
      ptr[4] = 0x800000000;
      ptr[3] = 0x1000000008;
      pcVar2 = lh_strhash;
      if (param_1 != (code *)0x0) {
        pcVar2 = param_1;
      }
      ptr[1] = pcVar1;
      ptr[2] = pcVar2;
      ptr[6] = 0x100;
      ptr[5] = 0x200;
      ptr[10] = 0;
      ptr[9] = 0;
      ptr[0xc] = 0;
      ptr[0xb] = 0;
      ptr[0xe] = 0;
      ptr[0xd] = 0;
      ptr[0x10] = 0;
      ptr[0xf] = 0;
      ptr[0x12] = 0;
      ptr[0x11] = 0;
      ptr[0x14] = 0;
      ptr[0x13] = 0;
    }
  }
  return puVar4;
}

