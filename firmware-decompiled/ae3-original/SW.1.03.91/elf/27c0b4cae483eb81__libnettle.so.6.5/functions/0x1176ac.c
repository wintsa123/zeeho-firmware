// 功能：功能未能确认；可见对 __assert_fail、_nettle_poly1305_block 的调用。
// rea decompile_all
// name: nettle_poly1305_aes_digest
// address: 0x1176ac
// body: available
// range: 0x1176ac-0x1177b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1176f4 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_poly1305_aes_digest(long param_1,size_t param_2,void *param_3)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 auStack_10 [16];
  
  uVar1 = *(uint *)(param_1 + 0x48);
  if (uVar1 != 0) {
    if (0xf < uVar1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ctx->index < POLY1305_BLOCK_SIZE","poly1305-aes.c",0x4b,
                    "nettle_poly1305_aes_digest");
    }
    *(undefined1 *)(param_1 + (ulong)uVar1 + 0x38) = 1;
    memset((void *)(param_1 + 0x38 + (ulong)uVar1 + 1),0,(ulong)(0xf - uVar1));
    _nettle_poly1305_block(param_1,param_1 + 0x38,0);
  }
  nettle_aes128_encrypt(param_1 + 0x5c,0x10,auStack_10,param_1 + 0x4c);
  nettle_poly1305_digest(param_1,auStack_10);
  memcpy(param_3,auStack_10,param_2);
  cVar2 = *(char *)(param_1 + 0x5b) + '\x01';
  *(char *)(param_1 + 0x5b) = cVar2;
  if (cVar2 == '\0') {
    pcVar3 = (char *)(param_1 + 0x5a);
    do {
      cVar2 = *pcVar3;
      *pcVar3 = cVar2 + '\x01';
      if ((char)(cVar2 + '\x01') != '\0') break;
      pcVar3 = pcVar3 + -1;
    } while (pcVar3 != (char *)(param_1 + 0x4b));
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}

