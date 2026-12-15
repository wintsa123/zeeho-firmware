// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: ECDSA_METHOD_new
// address: 0x2b0338
// body: available
// range: 0x2b0338-0x2b03cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * ECDSA_METHOD_new(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  
  puVar4 = CRYPTO_malloc(0x30,"ecs_lib.c",0x122);
  if (puVar4 == (undefined8 *)0x0) {
    ERR_put_error(0x2a,0x69,0x41,"ecs_lib.c",0x124);
  }
  else {
    if (param_1 == (undefined8 *)0x0) {
      uVar3 = 2;
      *puVar4 = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar4[1] = 0;
    }
    else {
      uVar1 = param_1[1];
      *puVar4 = *param_1;
      puVar4[1] = uVar1;
      uVar1 = param_1[3];
      puVar4[2] = param_1[2];
      puVar4[3] = uVar1;
      uVar1 = param_1[4];
      uVar2 = param_1[5];
      puVar4[4] = uVar1;
      puVar4[5] = uVar2;
      uVar3 = (uint)uVar1 | 2;
    }
    *(uint *)(puVar4 + 4) = uVar3;
  }
  return puVar4;
}

