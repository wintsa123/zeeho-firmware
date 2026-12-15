// 功能：移动可重叠的内存区间。
// rea decompile_all
// name: memmove
// address: 0x117240
// body: available
// range: 0x117240-0x11724f inclusive
// range: 0x1173c0-0x11745b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * memmove(void *__dest,void *__src,size_t __n)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  long lVar8;
  bool bVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint uVar22;
  ulong uVar23;
  
  if (0x60 < __n && (ulong)((long)__dest - (long)__src) < __n) {
    if (__dest != __src) {
      uVar11 = (long)__dest + __n;
      uVar23 = uVar11 & 0xf;
      uVar16 = *(undefined8 *)((long)__src + (__n - 8));
      lVar8 = __n - uVar23;
      uVar14 = *(undefined8 *)((long)__src + lVar8 + -0x10);
      uVar15 = *(undefined8 *)((long)__src + lVar8 + -8);
      *(undefined8 *)(uVar11 - 0x10) = *(undefined8 *)((long)__src + (__n - 0x10));
      *(undefined8 *)(uVar11 - 8) = uVar16;
      uVar16 = *(undefined8 *)((long)__src + lVar8 + -0x20);
      uVar17 = *(undefined8 *)((long)__src + lVar8 + -0x18);
      uVar18 = *(undefined8 *)((long)__src + lVar8 + -0x30);
      uVar19 = *(undefined8 *)((long)__src + lVar8 + -0x28);
      puVar10 = (undefined8 *)((long)__src + lVar8 + -0x40);
      uVar20 = *puVar10;
      uVar21 = *(undefined8 *)((long)__src + lVar8 + -0x38);
      puVar12 = (undefined8 *)(uVar11 - uVar23);
      uVar11 = (__n - uVar23) - 0x80;
      puVar13 = puVar12;
      if (0x7f < __n - uVar23 && uVar11 != 0) {
        do {
          puVar13[-2] = uVar14;
          puVar13[-1] = uVar15;
          uVar14 = puVar10[-2];
          uVar15 = puVar10[-1];
          puVar13[-4] = uVar16;
          puVar13[-3] = uVar17;
          uVar16 = puVar10[-4];
          uVar17 = puVar10[-3];
          puVar13[-6] = uVar18;
          puVar13[-5] = uVar19;
          uVar18 = puVar10[-6];
          uVar19 = puVar10[-5];
          puVar12 = puVar13 + -8;
          *puVar12 = uVar20;
          puVar13[-7] = uVar21;
          uVar20 = puVar10[-8];
          uVar21 = puVar10[-7];
          bVar9 = 0x3f < uVar11;
          uVar11 = uVar11 - 0x40;
          puVar10 = puVar10 + -8;
          puVar13 = puVar12;
        } while (bVar9 && uVar11 != 0);
      }
      uVar1 = *(undefined8 *)((long)__src + 0x30);
      uVar2 = *(undefined8 *)((long)__src + 0x38);
      puVar12[-2] = uVar14;
      puVar12[-1] = uVar15;
      uVar14 = *(undefined8 *)((long)__src + 0x20);
      uVar15 = *(undefined8 *)((long)__src + 0x28);
      puVar12[-4] = uVar16;
      puVar12[-3] = uVar17;
      uVar16 = *(undefined8 *)((long)__src + 0x10);
      uVar17 = *(undefined8 *)((long)__src + 0x18);
      puVar12[-6] = uVar18;
      puVar12[-5] = uVar19;
      uVar18 = *(undefined8 *)__src;
      uVar19 = *(undefined8 *)((long)__src + 8);
      puVar12[-8] = uVar20;
      puVar12[-7] = uVar21;
      *(undefined8 *)((long)__dest + 0x30) = uVar1;
      *(undefined8 *)((long)__dest + 0x38) = uVar2;
      *(undefined8 *)((long)__dest + 0x20) = uVar14;
      *(undefined8 *)((long)__dest + 0x28) = uVar15;
      *(undefined8 *)((long)__dest + 0x10) = uVar16;
      *(undefined8 *)((long)__dest + 0x18) = uVar17;
      *(undefined8 *)__dest = uVar18;
      *(undefined8 *)((long)__dest + 8) = uVar19;
    }
    return __dest;
  }
  Hint_Prefetch(__src,0,0,0);
  if (__n < 0x11) {
    if (7 < __n) {
      uVar14 = *(undefined8 *)((long)__src + (__n - 8));
      *(undefined8 *)__dest = *(undefined8 *)__src;
      *(undefined8 *)((long)__dest + (__n - 8)) = uVar14;
      return __dest;
    }
    if (((uint)__n >> 2 & 1) != 0) {
      uVar5 = *(undefined4 *)((long)__src + (__n - 4));
      *(undefined4 *)__dest = *(undefined4 *)__src;
      *(undefined4 *)((long)__dest + (__n - 4)) = uVar5;
      return __dest;
    }
    if (__n != 0) {
      uVar7 = *(undefined1 *)((long)__src + (__n - 1));
      uVar6 = *(undefined1 *)((long)__src + (__n >> 1));
      *(undefined1 *)__dest = *(undefined1 *)__src;
      *(undefined1 *)((long)__dest + (__n >> 1)) = uVar6;
      *(undefined1 *)((long)__dest + (__n - 1)) = uVar7;
    }
    return __dest;
  }
  if (0x60 < __n) {
    uVar23 = (ulong)__dest & 0xf;
    puVar12 = (undefined8 *)((ulong)__dest & 0xfffffffffffffff0);
    uVar16 = *(undefined8 *)((long)__src + 8);
    uVar14 = *(undefined8 *)((long)__src + (0x10 - uVar23));
    uVar15 = *(undefined8 *)((long)__src + (0x18 - uVar23));
    *(undefined8 *)__dest = *(undefined8 *)__src;
    *(undefined8 *)((long)__dest + 8) = uVar16;
    uVar16 = *(undefined8 *)((long)__src + (0x20 - uVar23));
    uVar17 = *(undefined8 *)((long)__src + (0x28 - uVar23));
    uVar18 = *(undefined8 *)((long)__src + (0x30 - uVar23));
    uVar19 = *(undefined8 *)((long)__src + (0x38 - uVar23));
    puVar10 = (undefined8 *)((long)__src + (0x40 - uVar23));
    uVar20 = *puVar10;
    uVar21 = *(undefined8 *)((long)__src + (0x48 - uVar23));
    uVar11 = (__n + uVar23) - 0x90;
    puVar13 = puVar12;
    if (0x8f < __n + uVar23 && uVar11 != 0) {
      do {
        puVar13[2] = uVar14;
        puVar13[3] = uVar15;
        uVar14 = puVar10[2];
        uVar15 = puVar10[3];
        puVar13[4] = uVar16;
        puVar13[5] = uVar17;
        uVar16 = puVar10[4];
        uVar17 = puVar10[5];
        puVar13[6] = uVar18;
        puVar13[7] = uVar19;
        uVar18 = puVar10[6];
        uVar19 = puVar10[7];
        puVar12 = puVar13 + 8;
        *puVar12 = uVar20;
        puVar13[9] = uVar21;
        uVar20 = puVar10[8];
        uVar21 = puVar10[9];
        bVar9 = 0x3f < uVar11;
        uVar11 = uVar11 - 0x40;
        puVar10 = puVar10 + 8;
        puVar13 = puVar12;
      } while (bVar9 && uVar11 != 0);
    }
    uVar1 = *(undefined8 *)((long)__src + (__n - 0x40));
    uVar2 = *(undefined8 *)((long)__src + (__n - 0x38));
    puVar12[2] = uVar14;
    puVar12[3] = uVar15;
    uVar14 = *(undefined8 *)((long)__src + (__n - 0x30));
    uVar15 = *(undefined8 *)((long)__src + (__n - 0x28));
    puVar12[4] = uVar16;
    puVar12[5] = uVar17;
    uVar16 = *(undefined8 *)((long)__src + (__n - 0x20));
    uVar17 = *(undefined8 *)((long)__src + (__n - 0x18));
    puVar12[6] = uVar18;
    puVar12[7] = uVar19;
    uVar18 = *(undefined8 *)((long)__src + (__n - 0x10));
    uVar19 = *(undefined8 *)((long)__src + (__n - 8));
    puVar12[8] = uVar20;
    puVar12[9] = uVar21;
    *(undefined8 *)((long)__dest + (__n - 0x40)) = uVar1;
    *(undefined8 *)((long)__dest + (__n - 0x38)) = uVar2;
    *(undefined8 *)((long)__dest + (__n - 0x30)) = uVar14;
    *(undefined8 *)((long)__dest + (__n - 0x28)) = uVar15;
    *(undefined8 *)((long)__dest + (__n - 0x20)) = uVar16;
    *(undefined8 *)((long)__dest + (__n - 0x18)) = uVar17;
    *(undefined8 *)((long)__dest + (__n - 0x10)) = uVar18;
    *(undefined8 *)((long)__dest + (__n - 8)) = uVar19;
    return __dest;
  }
  uVar22 = (uint)__n - 1;
  uVar14 = *(undefined8 *)__src;
  uVar16 = *(undefined8 *)((long)__src + 8);
  if ((uVar22 >> 6 & 1) != 0) {
    uVar18 = *(undefined8 *)((long)__src + 0x10);
    uVar21 = *(undefined8 *)((long)__src + 0x18);
    uVar20 = *(undefined8 *)((long)__src + 0x20);
    uVar1 = *(undefined8 *)((long)__src + 0x28);
    uVar15 = *(undefined8 *)((long)__src + 0x30);
    uVar2 = *(undefined8 *)((long)__src + 0x38);
    uVar17 = *(undefined8 *)((long)__src + (__n - 0x20));
    uVar3 = *(undefined8 *)((long)__src + (__n - 0x18));
    uVar19 = *(undefined8 *)((long)__src + (__n - 0x10));
    uVar4 = *(undefined8 *)((long)__src + (__n - 8));
    *(undefined8 *)__dest = uVar14;
    *(undefined8 *)((long)__dest + 8) = uVar16;
    *(undefined8 *)((long)__dest + 0x10) = uVar18;
    *(undefined8 *)((long)__dest + 0x18) = uVar21;
    *(undefined8 *)((long)__dest + 0x20) = uVar20;
    *(undefined8 *)((long)__dest + 0x28) = uVar1;
    *(undefined8 *)((long)__dest + 0x30) = uVar15;
    *(undefined8 *)((long)__dest + 0x38) = uVar2;
    *(undefined8 *)((long)__dest + (__n - 0x20)) = uVar17;
    *(undefined8 *)((long)__dest + (__n - 0x18)) = uVar3;
    *(undefined8 *)((long)__dest + (__n - 0x10)) = uVar19;
    *(undefined8 *)((long)__dest + (__n - 8)) = uVar4;
    return __dest;
  }
  uVar18 = *(undefined8 *)((long)__src + (__n - 0x10));
  uVar20 = *(undefined8 *)((long)__src + (__n - 8));
  if ((uVar22 >> 5 & 1) != 0) {
    uVar17 = *(undefined8 *)((long)__src + 0x18);
    uVar15 = *(undefined8 *)((long)__src + (__n - 0x20));
    uVar19 = *(undefined8 *)((long)__src + (__n - 0x18));
    *(undefined8 *)((long)__dest + 0x10) = *(undefined8 *)((long)__src + 0x10);
    *(undefined8 *)((long)__dest + 0x18) = uVar17;
    *(undefined8 *)((long)__dest + (__n - 0x20)) = uVar15;
    *(undefined8 *)((long)__dest + (__n - 0x18)) = uVar19;
  }
  *(undefined8 *)__dest = uVar14;
  *(undefined8 *)((long)__dest + 8) = uVar16;
  *(undefined8 *)((long)__dest + (__n - 0x10)) = uVar18;
  *(undefined8 *)((long)__dest + (__n - 8)) = uVar20;
  return __dest;
}

