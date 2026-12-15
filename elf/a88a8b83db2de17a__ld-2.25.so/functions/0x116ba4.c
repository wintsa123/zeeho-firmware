// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: strnlen
// address: 0x116ba4
// body: available
// range: 0x116ba4-0x116c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t strnlen(char *__string,size_t __maxlen)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (__maxlen != 0) {
    puVar2 = (ulong *)((ulong)__string & 0xfffffffffffffff0);
    uVar5 = (ulong)__string & 0xf;
    if (uVar5 != 0) {
      uVar6 = 0xffffffffffffffff >> (uVar5 * -8 & 0x3f);
      uVar7 = (__maxlen - 1 >> 4) + ((__maxlen - 1 & 0xf) + uVar5 >> 4);
      uVar4 = *puVar2 | uVar6;
      uVar3 = puVar2[1];
      if (uVar5 < 9) goto LAB_00116bc4;
      uVar4 = 0xffffffffffffffff;
      uVar3 = puVar2[1] | uVar6;
      goto LAB_00116bc4;
    }
    uVar7 = __maxlen - 1 >> 4;
    do {
      uVar4 = *puVar2;
      uVar3 = puVar2[1];
LAB_00116bc4:
      puVar2 = puVar2 + 2;
      uVar4 = uVar4 + 0xfefefefefefefeff & ((uVar4 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      uVar5 = uVar3 + 0xfefefefefefefeff & ((uVar3 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      uVar7 = uVar7 - 1;
    } while (-1 < (long)uVar7 && (uVar4 == 0 && uVar5 == 0));
    if (uVar4 != 0 || uVar5 != 0) {
      lVar1 = (long)puVar2 - (long)__string;
      if (uVar4 != 0) {
        lVar1 = lVar1 + -8;
        uVar5 = uVar4;
      }
      uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
      uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
      uVar5 = lVar1 + -8 + ((ulong)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) >> 3);
      if (__maxlen < uVar5) {
        uVar5 = __maxlen;
      }
      return uVar5;
    }
  }
  return __maxlen;
}

