// 功能：复制字符串。
// rea decompile_all
// name: strcpy
// address: 0x177d40
// body: available
// range: 0x177d40-0x177dd3 inclusive
// range: 0x177e00-0x177ef7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * strcpy(char *__dest,char *__src)

{
  undefined8 uVar1;
  ulong *puVar3;
  ulong *puVar2;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  uVar9 = (ulong)__src & 0xf;
  if (0xff0 < ((ulong)__src & 0xfff)) {
    uVar5 = ((ulong *)((ulong)__src & 0xfffffffffffffff0))[1];
    uVar7 = -(ulong)(((ulong)__src & 7) != 0) >> (uVar9 * -8 & 0x3f);
    uVar6 = *(ulong *)((ulong)__src & 0xfffffffffffffff0) | uVar7;
    if (7 < uVar9) {
      uVar6 = 0xffffffffffffffff;
      uVar5 = uVar5 | uVar7;
    }
    if ((uVar5 + 0xfefefefefefefeff & ((uVar5 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff)) != 0 ||
        (uVar6 + 0xfefefefefefefeff & ((uVar6 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff)) != 0) {
      uVar7 = uVar5 >> (uVar9 << 3 & 0x3f);
      uVar5 = uVar5 << (uVar9 * -8 & 0x3f) | uVar6 >> (uVar9 << 3 & 0x3f);
      if (7 < uVar9) {
        uVar5 = uVar7;
      }
      uVar6 = uVar5 + 0xfefefefefefefeff & ((uVar5 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      if (uVar6 != 0) goto LAB_00177da0;
      uVar6 = uVar7 + 0xfefefefefefefeff & ((uVar7 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      goto LAB_00177d7c;
    }
  }
  uVar5 = *(ulong *)__src;
  uVar7 = *(ulong *)(__src + 8);
  uVar6 = uVar5 + 0xfefefefefefefeff & ((uVar5 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  if (uVar6 != 0) {
LAB_00177da0:
    uVar9 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
    if (0x17 < uVar9) {
      *(int *)(__dest + (uVar9 >> 3) + -3) = (int)(uVar5 >> (uVar9 - 0x18 & 0x3f));
      *(int *)__dest = (int)uVar5;
      return __dest;
    }
    if (uVar9 != 0) {
      *(short *)__dest = (short)uVar5;
    }
    __dest[uVar9 >> 3] = '\0';
    return __dest;
  }
  uVar6 = uVar7 + 0xfefefefefefefeff & ((uVar7 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  if (uVar6 == 0) {
    *(ulong *)__dest = uVar5;
    *(ulong *)(__dest + 8) = uVar7;
    puVar2 = (ulong *)(__src + -(uVar9 - 0x10));
    puVar4 = (ulong *)(__dest + -(uVar9 - 0x10));
    while( true ) {
      puVar3 = puVar2 + 2;
      uVar5 = *puVar2;
      uVar6 = puVar2[1];
      uVar7 = uVar5 + 0xfefefefefefefeff & ((uVar5 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      uVar9 = uVar6 + 0xfefefefefefefeff & ((uVar6 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
      if (uVar9 != 0 || uVar7 != 0) break;
      *puVar4 = uVar5;
      puVar4[1] = uVar6;
      puVar2 = puVar3;
      puVar4 = puVar4 + 2;
    }
    uVar5 = uVar7;
    if (uVar7 == 0) {
      uVar5 = uVar9;
    }
    uVar9 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    lVar8 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
    uVar9 = lVar8 + 8;
    if (uVar7 == 0) {
      uVar9 = lVar8 + 0x48;
    }
    uVar1 = *(undefined8 *)((long)puVar3 + ((uVar9 >> 3) - 0x18));
    *(undefined8 *)((long)puVar4 + ((uVar9 >> 3) - 0x10)) =
         *(undefined8 *)((long)puVar3 + ((uVar9 >> 3) - 0x20));
    *(undefined8 *)((long)puVar4 + ((uVar9 >> 3) - 8)) = uVar1;
    return __dest;
  }
LAB_00177d7c:
  uVar9 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
  uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
  uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
  *(ulong *)(__dest + (uVar9 >> 3) + 1) = uVar7 << (0x38 - uVar9 & 0x3f);
  *(ulong *)__dest = uVar5;
  return __dest;
}

