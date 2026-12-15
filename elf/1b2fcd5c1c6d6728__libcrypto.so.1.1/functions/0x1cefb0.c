// 功能：功能未能确认；函数体调用了 FUN_001cea40、FUN_001ce674。
// rea decompile_all
// name: FUN_001cefb0
// address: 0x1cefb0
// body: available
// range: 0x1cefb0-0x1cf2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cefb0(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  undefined1 auStack_28 [40];
  
  lVar1 = param_1 + 0x50;
  FUN_001cea40();
  FUN_001cea40(lVar1,param_2 + 0x28);
  iVar19 = *(int *)(param_2 + 0x70);
  iVar24 = *(int *)(param_2 + 0x74);
  iVar20 = *(int *)(param_2 + 0x50);
  iVar25 = *(int *)(param_2 + 0x54);
  iVar21 = *(int *)(param_2 + 0x68);
  iVar26 = *(int *)(param_2 + 0x6c);
  iVar36 = iVar24 * 0x26;
  iVar22 = *(int *)(param_2 + 0x58);
  iVar27 = *(int *)(param_2 + 0x5c);
  iVar29 = iVar25 << 1;
  iVar23 = *(int *)(param_2 + 0x60);
  iVar28 = *(int *)(param_2 + 100);
  iVar37 = iVar21 * 0x13;
  iVar38 = iVar19 * 0x13;
  iVar30 = iVar22 << 1;
  iVar39 = iVar26 * 0x26;
  iVar31 = iVar27 << 1;
  iVar32 = iVar23 << 1;
  iVar33 = iVar20 << 1;
  iVar34 = iVar28 << 1;
  iVar35 = iVar26 << 1;
  lVar40 = ((long)iVar29 * (long)iVar36 + (long)iVar20 * (long)iVar20 + (long)iVar30 * (long)iVar38
            + (long)iVar31 * (long)iVar39 + (long)iVar32 * (long)iVar37 +
           (long)iVar28 * (long)(iVar28 * 0x26)) * 2;
  lVar42 = ((long)iVar29 * (long)iVar31 + (long)iVar33 * (long)iVar23 + (long)iVar22 * (long)iVar22
            + (long)iVar34 * (long)iVar36 + (long)iVar38 * (long)(iVar21 << 1) +
           (long)iVar26 * (long)iVar39) * 2;
  uVar3 = lVar40 + 0x2000000;
  lVar2 = param_1 + 0x28;
  lVar4 = ((long)uVar3 >> 0x1a) +
          ((long)iVar22 * (long)iVar36 + (long)iVar33 * (long)iVar25 + (long)iVar31 * (long)iVar38 +
           (long)iVar23 * (long)iVar39 + (long)iVar34 * (long)iVar37) * 2;
  uVar5 = lVar42 + 0x2000000;
  lVar6 = lVar4 + 0x1000000;
  lVar7 = ((long)uVar5 >> 0x1a) +
          ((long)iVar23 * (long)iVar29 + (long)iVar33 * (long)iVar28 + (long)iVar27 * (long)iVar30 +
           (long)iVar21 * (long)iVar36 + (long)iVar35 * (long)iVar38) * 2;
  lVar8 = lVar7 + 0x1000000;
  lVar9 = (lVar6 >> 0x19) +
          ((long)iVar25 * (long)iVar29 + (long)iVar33 * (long)iVar22 + (long)iVar31 * (long)iVar36 +
           (long)iVar38 * (long)iVar32 + (long)iVar34 * (long)iVar39 + (long)iVar21 * (long)iVar37)
          * 2;
  lVar10 = lVar9 + 0x2000000;
  lVar11 = (lVar8 >> 0x19) +
           ((long)iVar29 * (long)iVar34 + (long)iVar33 * (long)iVar21 + (long)iVar23 * (long)iVar30
            + (long)iVar27 * (long)iVar31 + (long)iVar35 * (long)iVar36 +
           (long)iVar19 * (long)iVar38) * 2;
  lVar12 = lVar11 + 0x2000000;
  lVar41 = (lVar10 >> 0x1a) +
           ((long)iVar22 * (long)iVar29 + (long)iVar33 * (long)iVar27 + (long)iVar23 * (long)iVar36
            + (long)iVar34 * (long)iVar38 + (long)iVar21 * (long)iVar39) * 2;
  lVar13 = (lVar12 >> 0x1a) +
           ((long)iVar21 * (long)iVar29 + (long)iVar33 * (long)iVar26 + (long)iVar28 * (long)iVar30
            + (long)iVar23 * (long)iVar31 + (long)iVar19 * (long)iVar36) * 2;
  lVar14 = lVar41 + 0x1000000;
  lVar15 = lVar13 + 0x1000000;
  lVar42 = (lVar42 - (uVar5 & 0xfffffffffc000000)) + (lVar14 >> 0x19);
  lVar16 = lVar42 + 0x2000000;
  lVar17 = (lVar15 >> 0x19) +
           ((long)iVar29 * (long)iVar35 + (long)iVar33 * (long)iVar19 + (long)iVar21 * (long)iVar30
            + (long)iVar31 * (long)iVar34 + (long)iVar23 * (long)iVar23 +
           (long)iVar24 * (long)iVar36) * 2;
  lVar18 = lVar17 + 0x2000000;
  *(uint *)(param_1 + 0x80) = (int)lVar9 - ((uint)lVar10 & 0xfc000000);
  *(uint *)(param_1 + 0x84) = (int)lVar41 - ((uint)lVar14 & 0xfe000000);
  lVar9 = (lVar18 >> 0x1a) +
          ((long)iVar19 * (long)iVar29 + (long)iVar33 * (long)iVar24 + (long)iVar26 * (long)iVar30 +
           (long)iVar21 * (long)iVar31 + (long)iVar28 * (long)iVar32) * 2;
  lVar10 = lVar9 + 0x1000000;
  *(uint *)(param_1 + 0x88) = (int)lVar42 - ((uint)lVar16 & 0xfc000000);
  lVar41 = (lVar40 - (uVar3 & 0xfffffffffc000000)) + (lVar10 >> 0x19) * 0x13;
  *(uint *)(param_1 + 0x8c) = ((int)lVar7 - ((uint)lVar8 & 0xfe000000)) + (int)(lVar16 >> 0x1a);
  *(uint *)(param_1 + 0x90) = (int)lVar11 - ((uint)lVar12 & 0xfc000000);
  *(uint *)(param_1 + 0x94) = (int)lVar13 - ((uint)lVar15 & 0xfe000000);
  *(uint *)(param_1 + 0x98) = (int)lVar17 - ((uint)lVar18 & 0xfc000000);
  lVar7 = lVar41 + 0x2000000;
  *(uint *)(param_1 + 0x78) = (int)lVar41 - ((uint)lVar7 & 0xfc000000);
  *(uint *)(param_1 + 0x7c) = ((int)lVar4 - ((uint)lVar6 & 0xfe000000)) + (int)(lVar7 >> 0x1a);
  *(uint *)(param_1 + 0x9c) = (int)lVar9 - ((uint)lVar10 & 0xfe000000);
  FUN_001ce674(lVar2,param_2,param_2 + 0x28);
  FUN_001cea40(auStack_28,lVar2);
  FUN_001ce674(lVar2,lVar1,param_1);
  FUN_001ce698(lVar1);
  FUN_001ce698(param_1,auStack_28,lVar2);
  FUN_001ce698(param_1 + 0x78,param_1 + 0x78,lVar1);
  return;
}

