// 功能：功能未能确认；可见对 _nettle_ripemd160_compress、_nettle_write_le32 的调用。
// rea decompile_all
// name: nettle_ripemd160_digest
// address: 0x117c5c
// body: available
// range: 0x117c5c-0x117da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x117c94 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x117da0 to 0x109460 nettle_ripemd160_init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_ripemd160_digest(long param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  char *__assertion;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  
  if (param_2 < 0x15) {
    uVar4 = *(uint *)(param_1 + 0x60);
    if (uVar4 < 0x40) {
      uVar2 = (ulong)(uVar4 + 1);
      lVar1 = param_1 + 0x20;
      *(undefined1 *)(param_1 + (ulong)uVar4 + 0x20) = 0x80;
      if (0x38 < uVar4 + 1) {
        memset((void *)(lVar1 + uVar2),0,0x40 - uVar2);
        _nettle_ripemd160_compress(param_1,lVar1);
        uVar2 = 0;
      }
      memset((void *)(lVar1 + uVar2),0,0x38 - uVar2);
      uVar2 = *(ulong *)(param_1 + 0x18);
      uVar4 = *(int *)(param_1 + 0x60) << 3;
      uVar3 = (ulong)uVar4 | uVar2 << 9;
      *(char *)(param_1 + 0x58) = (char)uVar4;
      *(char *)(param_1 + 0x5f) = (char)((uVar2 & 0x7fffffffffffff) >> 0x2f);
      *(char *)(param_1 + 0x5e) = (char)((uVar2 & 0x7fffffffffffff) >> 0x27);
      *(char *)(param_1 + 0x5d) = (char)((uVar2 & 0x7fffffffffffff) >> 0x1f);
      *(char *)(param_1 + 0x5c) = (char)((uVar2 & 0x7fffffffffffff) >> 0x17);
      *(char *)(param_1 + 0x5b) = (char)(uVar3 >> 0x18);
      *(char *)(param_1 + 0x5a) = (char)(uVar3 >> 0x10);
      *(char *)(param_1 + 0x59) = (char)(uVar3 >> 8);
      _nettle_ripemd160_compress(param_1,lVar1);
      _nettle_write_le32(param_2,param_3,param_1);
      nettle_ripemd160_init(param_1);
      return;
    }
    __assertion = "__md_i < sizeof((ctx)->block)";
    uVar4 = 0xbf;
  }
  else {
    __assertion = "length <= RIPEMD160_DIGEST_SIZE";
    uVar4 = 0xbd;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"ripemd160.c",uVar4,"nettle_ripemd160_digest");
}

