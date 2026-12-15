// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: bcmp
// address: 0x1798c0
// body: available
// range: 0x1798c0-0x17999f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int bcmp(void *__s1,void *__s2,size_t __n)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (__n == 0) {
    return 0;
  }
  if ((((ulong)__s1 ^ (ulong)__s2) & 7) != 0) {
    do {
      __n = __n - 1;
      bVar2 = *(byte *)__s1;
      bVar3 = *(byte *)__s2;
      __s1 = (byte *)((long)__s1 + 1);
      __s2 = (byte *)((long)__s2 + 1);
    } while (__n != 0 && bVar2 == bVar3);
    return (uint)bVar2 - (uint)bVar3;
  }
  uVar7 = (ulong)__s1 & 7;
  if (uVar7 != 0) {
    __s1 = (void *)((ulong)__s1 & 0xfffffffffffffff8);
    __s2 = (void *)((ulong)__s2 & 0xfffffffffffffff8);
    __n = __n + uVar7;
    uVar5 = 0xffffffffffffffff >> (uVar7 * -8 & 0x3f);
    uVar4 = *(ulong *)__s1 | uVar5;
    uVar5 = *(ulong *)__s2 | uVar5;
    uVar7 = __n + 7 >> 3;
    goto LAB_001798e8;
  }
  uVar7 = __n + 7 >> 3;
  do {
    uVar4 = *(ulong *)__s1;
    uVar5 = *(ulong *)__s2;
LAB_001798e8:
    __s2 = (void *)((long)__s2 + 8);
    __s1 = (void *)((long)__s1 + 8);
    uVar7 = uVar7 - 1;
    uVar6 = uVar4 ^ uVar5;
    uVar1 = uVar6;
    if (uVar7 == 0) {
      uVar1 = 0xffffffffffffffff;
    }
  } while (uVar1 == 0);
  if ((uVar7 == 0) && ((__n & 7) != 0)) {
    uVar7 = -1L << ((__n & 7) << 3);
    uVar4 = uVar4 & (uVar7 ^ 0xffffffffffffffff);
    uVar5 = uVar5 & (uVar7 ^ 0xffffffffffffffff);
    uVar6 = uVar6 | uVar7;
  }
  uVar7 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
  uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
  uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
  uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
  uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
  return (uint)(byte)(((uVar4 >> 0x20 | uVar4 << 0x20) << (uVar7 & 0x3f)) >> 0x38) -
         (uint)(byte)(((uVar5 >> 0x20 | uVar5 << 0x20) << (uVar7 & 0x3f)) >> 0x38);
}

