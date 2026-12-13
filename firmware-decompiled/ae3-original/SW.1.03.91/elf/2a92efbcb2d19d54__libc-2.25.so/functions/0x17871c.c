// 功能：在给定长度内比较字符串。
// rea decompile_all
// name: strncmp
// address: 0x17871c
// body: available
// range: 0x17871c-0x1787fb inclusive
// range: 0x178800-0x178823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int strncmp(char *__s1,char *__s2,size_t __n)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (__n == 0) {
    return 0;
  }
  if ((((ulong)__s1 ^ (ulong)__s2) & 7) != 0) {
    do {
      __n = __n - 1;
      bVar1 = *__s1;
      bVar2 = *__s2;
      __s1 = __s1 + 1;
      __s2 = __s2 + 1;
    } while ((__n != 0 && bVar1 != 0) && bVar1 == bVar2);
    return (uint)bVar1 - (uint)bVar2;
  }
  uVar8 = (ulong)__s1 & 7;
  if (uVar8 != 0) {
    __s1 = (char *)((ulong)__s1 & 0xfffffffffffffff8);
    __s2 = (char *)((ulong)__s2 & 0xfffffffffffffff8);
    uVar7 = __n - 1;
    uVar4 = 0xffffffffffffffff >> (uVar8 * -8 & 0x3f);
    __n = __n + uVar8;
    uVar3 = *(ulong *)__s1 | uVar4;
    uVar4 = *(ulong *)__s2 | uVar4;
    uVar8 = (uVar7 >> 3) + ((uVar7 & 7) + uVar8 >> 3);
    goto LAB_00178748;
  }
  uVar8 = __n - 1 >> 3;
  do {
    uVar3 = *(ulong *)__s1;
    uVar4 = *(ulong *)__s2;
LAB_00178748:
    __s2 = (char *)((long)__s2 + 8);
    __s1 = (char *)((long)__s1 + 8);
    uVar8 = uVar8 - 1;
    uVar6 = uVar3 ^ uVar4;
    uVar7 = uVar6;
    if ((long)uVar8 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    uVar5 = uVar3 + 0xfefefefefefefeff & ((uVar3 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  } while (uVar5 == 0 && uVar7 == 0);
  if (((long)uVar8 < 0) && ((__n & 7) != 0)) {
    uVar8 = -1L << ((__n & 7) << 3);
    uVar3 = uVar3 & (uVar8 ^ 0xffffffffffffffff);
    uVar4 = uVar4 & (uVar8 ^ 0xffffffffffffffff);
    uVar5 = uVar5 | uVar8;
  }
  uVar6 = uVar6 | uVar5;
  uVar8 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
  uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
  uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  uVar7 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
  uVar8 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
  uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
  return (uint)(byte)(((uVar3 >> 0x20 | uVar3 << 0x20) << (uVar7 & 0x3f)) >> 0x38) -
         (uint)(byte)(((uVar8 >> 0x20 | uVar8 << 0x20) << (uVar7 & 0x3f)) >> 0x38);
}

