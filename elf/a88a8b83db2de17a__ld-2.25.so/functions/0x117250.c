// 功能：复制指定字节数的内存。
// rea decompile_all
// name: memcpy
// address: 0x117250
// body: available
// range: 0x117250-0x11729b inclusive
// range: 0x1172a0-0x1172bb inclusive
// range: 0x1172c0-0x1172fb inclusive
// range: 0x117300-0x1173bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * memcpy(void *__dest,void *__src,size_t __n)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  bool bVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uVar21;
  ulong uVar22;
  
  Hint_Prefetch(__src,0,0,0);
  if (__n < 0x11) {
    if (7 < __n) {
      uVar13 = *(undefined8 *)((long)__src + (__n - 8));
      *(undefined8 *)__dest = *(undefined8 *)__src;
      *(undefined8 *)((long)__dest + (__n - 8)) = uVar13;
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
    uVar22 = (ulong)__dest & 0xf;
    puVar11 = (undefined8 *)((ulong)__dest & 0xfffffffffffffff0);
    uVar15 = *(undefined8 *)((long)__src + 8);
    uVar13 = *(undefined8 *)((long)__src + (0x10 - uVar22));
    uVar14 = *(undefined8 *)((long)__src + (0x18 - uVar22));
    *(undefined8 *)__dest = *(undefined8 *)__src;
    *(undefined8 *)((long)__dest + 8) = uVar15;
    uVar15 = *(undefined8 *)((long)__src + (0x20 - uVar22));
    uVar16 = *(undefined8 *)((long)__src + (0x28 - uVar22));
    uVar17 = *(undefined8 *)((long)__src + (0x30 - uVar22));
    uVar18 = *(undefined8 *)((long)__src + (0x38 - uVar22));
    puVar9 = (undefined8 *)((long)__src + (0x40 - uVar22));
    uVar19 = *puVar9;
    uVar20 = *(undefined8 *)((long)__src + (0x48 - uVar22));
    uVar10 = (__n + uVar22) - 0x90;
    puVar12 = puVar11;
    if (0x8f < __n + uVar22 && uVar10 != 0) {
      do {
        puVar12[2] = uVar13;
        puVar12[3] = uVar14;
        uVar13 = puVar9[2];
        uVar14 = puVar9[3];
        puVar12[4] = uVar15;
        puVar12[5] = uVar16;
        uVar15 = puVar9[4];
        uVar16 = puVar9[5];
        puVar12[6] = uVar17;
        puVar12[7] = uVar18;
        uVar17 = puVar9[6];
        uVar18 = puVar9[7];
        puVar11 = puVar12 + 8;
        *puVar11 = uVar19;
        puVar12[9] = uVar20;
        uVar19 = puVar9[8];
        uVar20 = puVar9[9];
        bVar8 = 0x3f < uVar10;
        uVar10 = uVar10 - 0x40;
        puVar9 = puVar9 + 8;
        puVar12 = puVar11;
      } while (bVar8 && uVar10 != 0);
    }
    uVar1 = *(undefined8 *)((long)__src + (__n - 0x40));
    uVar2 = *(undefined8 *)((long)__src + (__n - 0x38));
    puVar11[2] = uVar13;
    puVar11[3] = uVar14;
    uVar13 = *(undefined8 *)((long)__src + (__n - 0x30));
    uVar14 = *(undefined8 *)((long)__src + (__n - 0x28));
    puVar11[4] = uVar15;
    puVar11[5] = uVar16;
    uVar15 = *(undefined8 *)((long)__src + (__n - 0x20));
    uVar16 = *(undefined8 *)((long)__src + (__n - 0x18));
    puVar11[6] = uVar17;
    puVar11[7] = uVar18;
    uVar17 = *(undefined8 *)((long)__src + (__n - 0x10));
    uVar18 = *(undefined8 *)((long)__src + (__n - 8));
    puVar11[8] = uVar19;
    puVar11[9] = uVar20;
    *(undefined8 *)((long)__dest + (__n - 0x40)) = uVar1;
    *(undefined8 *)((long)__dest + (__n - 0x38)) = uVar2;
    *(undefined8 *)((long)__dest + (__n - 0x30)) = uVar13;
    *(undefined8 *)((long)__dest + (__n - 0x28)) = uVar14;
    *(undefined8 *)((long)__dest + (__n - 0x20)) = uVar15;
    *(undefined8 *)((long)__dest + (__n - 0x18)) = uVar16;
    *(undefined8 *)((long)__dest + (__n - 0x10)) = uVar17;
    *(undefined8 *)((long)__dest + (__n - 8)) = uVar18;
    return __dest;
  }
  uVar21 = (uint)__n - 1;
  uVar13 = *(undefined8 *)__src;
  uVar15 = *(undefined8 *)((long)__src + 8);
  if ((uVar21 >> 6 & 1) != 0) {
    uVar17 = *(undefined8 *)((long)__src + 0x10);
    uVar20 = *(undefined8 *)((long)__src + 0x18);
    uVar19 = *(undefined8 *)((long)__src + 0x20);
    uVar1 = *(undefined8 *)((long)__src + 0x28);
    uVar14 = *(undefined8 *)((long)__src + 0x30);
    uVar2 = *(undefined8 *)((long)__src + 0x38);
    uVar16 = *(undefined8 *)((long)__src + (__n - 0x20));
    uVar3 = *(undefined8 *)((long)__src + (__n - 0x18));
    uVar18 = *(undefined8 *)((long)__src + (__n - 0x10));
    uVar4 = *(undefined8 *)((long)__src + (__n - 8));
    *(undefined8 *)__dest = uVar13;
    *(undefined8 *)((long)__dest + 8) = uVar15;
    *(undefined8 *)((long)__dest + 0x10) = uVar17;
    *(undefined8 *)((long)__dest + 0x18) = uVar20;
    *(undefined8 *)((long)__dest + 0x20) = uVar19;
    *(undefined8 *)((long)__dest + 0x28) = uVar1;
    *(undefined8 *)((long)__dest + 0x30) = uVar14;
    *(undefined8 *)((long)__dest + 0x38) = uVar2;
    *(undefined8 *)((long)__dest + (__n - 0x20)) = uVar16;
    *(undefined8 *)((long)__dest + (__n - 0x18)) = uVar3;
    *(undefined8 *)((long)__dest + (__n - 0x10)) = uVar18;
    *(undefined8 *)((long)__dest + (__n - 8)) = uVar4;
    return __dest;
  }
  uVar17 = *(undefined8 *)((long)__src + (__n - 0x10));
  uVar19 = *(undefined8 *)((long)__src + (__n - 8));
  if ((uVar21 >> 5 & 1) != 0) {
    uVar16 = *(undefined8 *)((long)__src + 0x18);
    uVar14 = *(undefined8 *)((long)__src + (__n - 0x20));
    uVar18 = *(undefined8 *)((long)__src + (__n - 0x18));
    *(undefined8 *)((long)__dest + 0x10) = *(undefined8 *)((long)__src + 0x10);
    *(undefined8 *)((long)__dest + 0x18) = uVar16;
    *(undefined8 *)((long)__dest + (__n - 0x20)) = uVar14;
    *(undefined8 *)((long)__dest + (__n - 0x18)) = uVar18;
  }
  *(undefined8 *)__dest = uVar13;
  *(undefined8 *)((long)__dest + 8) = uVar15;
  *(undefined8 *)((long)__dest + (__n - 0x10)) = uVar17;
  *(undefined8 *)((long)__dest + (__n - 8)) = uVar19;
  return __dest;
}

