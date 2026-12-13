// 功能：功能未能确认；可见对 memcpy、silk_resampler_private_AR2 的调用。
// rea decompile_all
// name: silk_resampler_private_down_FIR
// address: 0x122c30
// body: available
// range: 0x122c30-0x122cbb inclusive
// range: 0x122cc0-0x122f9b inclusive
// range: 0x122fa0-0x123253 inclusive
// range: 0x123258-0x12355b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_resampler_private_down_FIR(long param_1,undefined2 *param_2,long param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined2 uVar26;
  int iVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  int iVar31;
  uint uVar32;
  long lVar33;
  undefined2 *puVar34;
  int iVar35;
  uint auStack_280 [128];
  int aiStack_20 [2];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_18 = (void *)(param_1 + 0x18);
  iVar35 = *(int *)(param_1 + 0x10c);
  uVar2 = iVar35 + *(int *)(param_1 + 0x114);
  local_10 = (long)*(int *)(param_1 + 0x114);
  lVar23 = -((-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2) + 0x12 &
            0xfffffffffffffff0);
  local_8 = param_3;
  memcpy((void *)((long)auStack_280 + lVar23 + 0x200),local_18,local_10 << 2);
  lVar33 = *(long *)(param_1 + 0x128);
  iVar15 = *(int *)(param_1 + 0x110);
  lVar1 = lVar33 + 4;
  lVar28 = lVar33;
  while( true ) {
    iVar14 = param_4;
    if (iVar35 < param_4) {
      iVar14 = iVar35;
    }
    silk_resampler_private_AR2
              (param_1,(long)auStack_280 + local_10 * 4 + lVar23 + 0x200,local_8,lVar28,iVar14);
    uVar2 = *(uint *)(param_1 + 0x114);
    iVar35 = iVar14 * 0x10000;
    if (uVar2 == 0x18) {
      iVar31 = 0;
      puVar34 = param_2;
      if (0 < iVar35) {
        do {
          param_2 = puVar34 + 1;
          lVar28 = (long)(iVar31 >> 0x10) * 4 + lVar23 + -0x80;
          uVar32 = *(int *)((long)auStack_280 + (long)(iVar31 >> 0x10) * 4 + lVar23 + 0x200) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x7c);
          uVar3 = *(int *)((long)auStack_280 + lVar28 + 0x284) +
                  *(int *)((long)aiStack_20 + lVar28 + 0x78);
          uVar4 = *(int *)((long)auStack_280 + lVar28 + 0x288) +
                  *(int *)((long)aiStack_20 + lVar28 + 0x74);
          uVar5 = *(int *)((long)auStack_280 + lVar28 + 0x28c) +
                  *(int *)((long)aiStack_20 + lVar28 + 0x70);
          uVar6 = *(int *)((long)auStack_280 + lVar28 + 0x290) +
                  *(int *)((long)aiStack_20 + lVar28 + 0x6c);
          uVar7 = *(int *)((long)auStack_280 + lVar28 + 0x294) +
                  *(int *)((long)aiStack_20 + lVar28 + 0x68);
          uVar8 = *(int *)((long)auStack_280 + lVar28 + 0x298) +
                  *(int *)((long)aiStack_20 + lVar28 + 100);
          uVar9 = *(int *)((long)auStack_280 + lVar28 + 0x29c) +
                  *(int *)((long)aiStack_20 + lVar28 + 0x60);
          uVar10 = *(int *)((long)auStack_280 + lVar28 + 0x2a4) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x58);
          uVar11 = *(int *)((long)auStack_280 + lVar28 + 0x2a0) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x5c);
          uVar12 = *(int *)((long)auStack_280 + lVar28 + 0x2a8) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x54);
          uVar13 = *(int *)((long)auStack_280 + lVar28 + 0x2ac) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x50);
          uVar26 = 0x7fff;
          iVar27 = (((int)uVar13 >> 0x10) * (int)*(short *)(lVar33 + 0x1a) +
                    ((int)((uVar13 & 0xffff) * (int)*(short *)(lVar33 + 0x1a)) >> 0x10) +
                    ((int)uVar12 >> 0x10) * (int)*(short *)(lVar33 + 0x18) +
                    ((int)((uVar12 & 0xffff) * (int)*(short *)(lVar33 + 0x18)) >> 0x10) +
                    ((int)uVar10 >> 0x10) * (int)*(short *)(lVar33 + 0x16) +
                    ((int)((uVar10 & 0xffff) * (int)*(short *)(lVar33 + 0x16)) >> 0x10) +
                    ((int)uVar11 >> 0x10) * (int)*(short *)(lVar33 + 0x14) +
                    ((int)((uVar11 & 0xffff) * (int)*(short *)(lVar33 + 0x14)) >> 0x10) +
                    ((int)uVar9 >> 0x10) * (int)*(short *)(lVar33 + 0x12) +
                    ((int)((uVar9 & 0xffff) * (int)*(short *)(lVar33 + 0x12)) >> 0x10) +
                    ((int)uVar8 >> 0x10) * (int)*(short *)(lVar33 + 0x10) +
                    ((int)((uVar8 & 0xffff) * (int)*(short *)(lVar33 + 0x10)) >> 0x10) +
                    ((int)uVar7 >> 0x10) * (int)*(short *)(lVar33 + 0xe) +
                    ((int)((uVar7 & 0xffff) * (int)*(short *)(lVar33 + 0xe)) >> 0x10) +
                    ((int)uVar6 >> 0x10) * (int)*(short *)(lVar33 + 0xc) +
                    ((int)((uVar6 & 0xffff) * (int)*(short *)(lVar33 + 0xc)) >> 0x10) +
                    ((int)uVar5 >> 0x10) * (int)*(short *)(lVar33 + 10) +
                    ((int)((uVar5 & 0xffff) * (int)*(short *)(lVar33 + 10)) >> 0x10) +
                    ((int)uVar4 >> 0x10) * (int)*(short *)(lVar33 + 8) +
                    ((int)((uVar4 & 0xffff) * (int)*(short *)(lVar33 + 8)) >> 0x10) +
                    ((int)uVar3 >> 0x10) * (int)*(short *)(lVar33 + 6) +
                    ((int)((uVar3 & 0xffff) * (int)*(short *)(lVar33 + 6)) >> 0x10) +
                    ((int)uVar32 >> 0x10) * (int)*(short *)(lVar33 + 4) +
                    ((int)((uVar32 & 0xffff) * (int)*(short *)(lVar33 + 4)) >> 0x10) >> 5) + 1 >> 1;
          if ((iVar27 < 0x8000) && (uVar26 = (undefined2)iVar27, iVar27 < -0x8000)) {
            uVar26 = 0x8000;
          }
          iVar31 = iVar31 + iVar15;
          *puVar34 = uVar26;
          puVar34 = param_2;
        } while (iVar31 < iVar35);
      }
    }
    else if (uVar2 == 0x24) {
      iVar31 = 0;
      puVar34 = param_2;
      if (0 < iVar35) {
        do {
          param_2 = puVar34 + 1;
          lVar28 = (long)(iVar31 >> 0x10) * 4 + lVar23 + -0x80;
          uVar32 = *(int *)((long)auStack_280 + (long)(iVar31 >> 0x10) * 4 + lVar23 + 0x200) +
                   *(int *)((long)auStack_280 + lVar28 + 0x30c);
          uVar3 = *(int *)((long)auStack_280 + lVar28 + 0x284) +
                  *(int *)((long)auStack_280 + lVar28 + 0x308);
          uVar4 = *(int *)((long)auStack_280 + lVar28 + 0x288) +
                  *(int *)((long)auStack_280 + lVar28 + 0x304);
          uVar5 = *(int *)((long)auStack_280 + lVar28 + 0x28c) +
                  *(int *)((long)auStack_280 + lVar28 + 0x300);
          uVar6 = *(int *)((long)auStack_280 + lVar28 + 0x290) +
                  *(int *)((long)&local_8 + lVar28 + 0x84);
          uVar7 = *(int *)((long)auStack_280 + lVar28 + 0x294) +
                  *(int *)((long)&local_8 + lVar28 + 0x80);
          uVar8 = *(int *)((long)auStack_280 + lVar28 + 0x298) +
                  *(int *)((long)&local_10 + lVar28 + 0x84);
          uVar9 = *(int *)((long)auStack_280 + lVar28 + 0x29c) +
                  *(int *)((long)&local_10 + lVar28 + 0x80);
          uVar10 = *(int *)((long)auStack_280 + lVar28 + 0x2a0) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x8c);
          uVar11 = *(int *)((long)auStack_280 + lVar28 + 0x2a4) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x88);
          uVar12 = *(int *)((long)auStack_280 + lVar28 + 0x2a8) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x84);
          uVar13 = *(int *)((long)auStack_280 + lVar28 + 0x2ac) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x80);
          uVar16 = *(int *)((long)aiStack_20 + lVar28 + 0x50) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x7c);
          uVar17 = *(int *)((long)aiStack_20 + lVar28 + 0x54) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x78);
          uVar18 = *(int *)((long)aiStack_20 + lVar28 + 0x58) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x74);
          uVar19 = *(int *)((long)aiStack_20 + lVar28 + 0x5c) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x70);
          uVar20 = *(int *)((long)aiStack_20 + lVar28 + 0x60) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x6c);
          uVar21 = *(int *)((long)aiStack_20 + lVar28 + 100) +
                   *(int *)((long)aiStack_20 + lVar28 + 0x68);
          uVar26 = 0x7fff;
          iVar27 = (((int)uVar21 >> 0x10) * (int)*(short *)(lVar33 + 0x26) +
                    ((int)((uVar21 & 0xffff) * (int)*(short *)(lVar33 + 0x26)) >> 0x10) +
                    ((int)uVar20 >> 0x10) * (int)*(short *)(lVar33 + 0x24) +
                    ((int)((uVar20 & 0xffff) * (int)*(short *)(lVar33 + 0x24)) >> 0x10) +
                    ((int)uVar19 >> 0x10) * (int)*(short *)(lVar33 + 0x22) +
                    ((int)((uVar19 & 0xffff) * (int)*(short *)(lVar33 + 0x22)) >> 0x10) +
                    ((int)uVar18 >> 0x10) * (int)*(short *)(lVar33 + 0x20) +
                    ((int)((uVar18 & 0xffff) * (int)*(short *)(lVar33 + 0x20)) >> 0x10) +
                    ((int)uVar17 >> 0x10) * (int)*(short *)(lVar33 + 0x1e) +
                    ((int)((uVar17 & 0xffff) * (int)*(short *)(lVar33 + 0x1e)) >> 0x10) +
                    ((int)uVar16 >> 0x10) * (int)*(short *)(lVar33 + 0x1c) +
                    ((int)((uVar16 & 0xffff) * (int)*(short *)(lVar33 + 0x1c)) >> 0x10) +
                    ((int)uVar13 >> 0x10) * (int)*(short *)(lVar33 + 0x1a) +
                    ((int)((uVar13 & 0xffff) * (int)*(short *)(lVar33 + 0x1a)) >> 0x10) +
                    ((int)uVar12 >> 0x10) * (int)*(short *)(lVar33 + 0x18) +
                    ((int)((uVar12 & 0xffff) * (int)*(short *)(lVar33 + 0x18)) >> 0x10) +
                    ((int)uVar11 >> 0x10) * (int)*(short *)(lVar33 + 0x16) +
                    ((int)((uVar11 & 0xffff) * (int)*(short *)(lVar33 + 0x16)) >> 0x10) +
                    ((int)uVar10 >> 0x10) * (int)*(short *)(lVar33 + 0x14) +
                    ((int)((uVar10 & 0xffff) * (int)*(short *)(lVar33 + 0x14)) >> 0x10) +
                    ((int)uVar9 >> 0x10) * (int)*(short *)(lVar33 + 0x12) +
                    ((int)((uVar9 & 0xffff) * (int)*(short *)(lVar33 + 0x12)) >> 0x10) +
                    ((int)uVar8 >> 0x10) * (int)*(short *)(lVar33 + 0x10) +
                    ((int)((uVar8 & 0xffff) * (int)*(short *)(lVar33 + 0x10)) >> 0x10) +
                    ((int)uVar7 >> 0x10) * (int)*(short *)(lVar33 + 0xe) +
                    ((int)((uVar7 & 0xffff) * (int)*(short *)(lVar33 + 0xe)) >> 0x10) +
                    ((int)uVar6 >> 0x10) * (int)*(short *)(lVar33 + 0xc) +
                    ((int)((uVar6 & 0xffff) * (int)*(short *)(lVar33 + 0xc)) >> 0x10) +
                    ((int)uVar5 >> 0x10) * (int)*(short *)(lVar33 + 10) +
                    ((int)((uVar5 & 0xffff) * (int)*(short *)(lVar33 + 10)) >> 0x10) +
                    ((int)uVar4 >> 0x10) * (int)*(short *)(lVar33 + 8) +
                    ((int)((uVar4 & 0xffff) * (int)*(short *)(lVar33 + 8)) >> 0x10) +
                    ((int)uVar3 >> 0x10) * (int)*(short *)(lVar33 + 6) +
                    ((int)((uVar3 & 0xffff) * (int)*(short *)(lVar33 + 6)) >> 0x10) +
                    ((int)uVar32 >> 0x10) * (int)*(short *)(lVar33 + 4) +
                    ((int)((uVar32 & 0xffff) * (int)*(short *)(lVar33 + 4)) >> 0x10) >> 5) + 1 >> 1;
          if ((iVar27 < 0x8000) && (uVar26 = (undefined2)iVar27, iVar27 < -0x8000)) {
            uVar26 = 0x8000;
          }
          iVar31 = iVar31 + iVar15;
          *puVar34 = uVar26;
          puVar34 = param_2;
        } while (iVar31 < iVar35);
      }
    }
    else if ((uVar2 == 0x12) && (0 < iVar35)) {
      iVar31 = *(int *)(param_1 + 0x118);
      uVar32 = 0;
      puVar34 = param_2;
      do {
        param_2 = puVar34 + 1;
        lVar24 = (long)((int)uVar32 >> 0x10) * 4 + lVar23 + -0x80;
        uVar22 = *(uint *)((long)auStack_280 + (long)((int)uVar32 >> 0x10) * 4 + lVar23 + 0x200);
        iVar27 = (int)((uVar32 & 0xffff) * (int)(short)iVar31) >> 0x10;
        uVar3 = *(uint *)((long)auStack_280 + lVar24 + 0x284);
        uVar7 = *(uint *)((long)auStack_280 + lVar24 + 0x288);
        uVar4 = *(uint *)((long)auStack_280 + lVar24 + 0x28c);
        uVar8 = *(uint *)((long)auStack_280 + lVar24 + 0x290);
        lVar30 = (long)(iVar27 * 9);
        lVar28 = lVar1 + lVar30 * 2;
        iVar29 = (int)*(short *)(lVar1 + lVar30 * 2);
        lVar25 = (long)(((iVar31 + -1) - iVar27) * 9);
        uVar5 = *(uint *)((long)auStack_280 + lVar24 + 0x294);
        uVar9 = *(uint *)((long)auStack_280 + lVar24 + 0x298);
        uVar11 = *(uint *)((long)aiStack_20 + lVar24 + 100);
        uVar12 = *(uint *)((long)auStack_280 + lVar24 + 0x2a0);
        uVar13 = *(uint *)((long)auStack_280 + lVar24 + 0x29c);
        lVar30 = lVar1 + lVar25 * 2;
        uVar16 = *(uint *)((long)aiStack_20 + lVar24 + 0x60);
        uVar6 = *(uint *)((long)aiStack_20 + lVar24 + 0x58);
        uVar10 = *(uint *)((long)aiStack_20 + lVar24 + 0x5c);
        iVar27 = (int)*(short *)(lVar1 + lVar25 * 2);
        uVar17 = *(uint *)((long)aiStack_20 + lVar24 + 0x54);
        uVar18 = *(uint *)((long)aiStack_20 + lVar24 + 0x50);
        uVar19 = *(uint *)((long)auStack_280 + lVar24 + 0x2ac);
        uVar20 = *(uint *)((long)auStack_280 + lVar24 + 0x2a8);
        uVar21 = *(uint *)((long)auStack_280 + lVar24 + 0x2a4);
        uVar26 = 0x7fff;
        iVar27 = (((int)uVar21 >> 0x10) * (int)*(short *)(lVar30 + 0x10) +
                  ((int)((uVar21 & 0xffff) * (int)*(short *)(lVar30 + 0x10)) >> 0x10) +
                  ((int)uVar20 >> 0x10) * (int)*(short *)(lVar30 + 0xe) +
                  ((int)((uVar20 & 0xffff) * (int)*(short *)(lVar30 + 0xe)) >> 0x10) +
                  ((int)uVar19 >> 0x10) * (int)*(short *)(lVar30 + 0xc) +
                  ((int)((uVar19 & 0xffff) * (int)*(short *)(lVar30 + 0xc)) >> 0x10) +
                  ((int)uVar18 >> 0x10) * (int)*(short *)(lVar30 + 10) +
                  ((int)((uVar18 & 0xffff) * (int)*(short *)(lVar30 + 10)) >> 0x10) +
                  ((int)uVar17 >> 0x10) * (int)*(short *)(lVar30 + 8) +
                  ((int)((uVar17 & 0xffff) * (int)*(short *)(lVar30 + 8)) >> 0x10) +
                  ((int)uVar6 >> 0x10) * (int)*(short *)(lVar30 + 6) +
                  ((int)((uVar6 & 0xffff) * (int)*(short *)(lVar30 + 6)) >> 0x10) +
                  ((int)uVar10 >> 0x10) * (int)*(short *)(lVar30 + 4) +
                  ((int)((uVar10 & 0xffff) * (int)*(short *)(lVar30 + 4)) >> 0x10) +
                  ((int)uVar16 >> 0x10) * (int)*(short *)(lVar30 + 2) +
                  ((int)((uVar16 & 0xffff) * (int)*(short *)(lVar30 + 2)) >> 0x10) +
                  ((int)uVar11 >> 0x10) * iVar27 + ((int)((uVar11 & 0xffff) * iVar27) >> 0x10) +
                  ((int)uVar12 >> 0x10) * (int)*(short *)(lVar28 + 0x10) +
                  ((int)((uVar12 & 0xffff) * (int)*(short *)(lVar28 + 0x10)) >> 0x10) +
                  ((int)uVar13 >> 0x10) * (int)*(short *)(lVar28 + 0xe) +
                  ((int)((uVar13 & 0xffff) * (int)*(short *)(lVar28 + 0xe)) >> 0x10) +
                  ((int)uVar9 >> 0x10) * (int)*(short *)(lVar28 + 0xc) +
                  ((int)((uVar9 & 0xffff) * (int)*(short *)(lVar28 + 0xc)) >> 0x10) +
                  ((int)uVar5 >> 0x10) * (int)*(short *)(lVar28 + 10) +
                  ((int)((uVar5 & 0xffff) * (int)*(short *)(lVar28 + 10)) >> 0x10) +
                  ((int)uVar8 >> 0x10) * (int)*(short *)(lVar28 + 8) +
                  ((int)((uVar8 & 0xffff) * (int)*(short *)(lVar28 + 8)) >> 0x10) +
                  ((int)uVar4 >> 0x10) * (int)*(short *)(lVar28 + 6) +
                  ((int)((uVar4 & 0xffff) * (int)*(short *)(lVar28 + 6)) >> 0x10) +
                  ((int)uVar7 >> 0x10) * (int)*(short *)(lVar28 + 4) +
                  ((int)((uVar7 & 0xffff) * (int)*(short *)(lVar28 + 4)) >> 0x10) +
                  ((int)uVar3 >> 0x10) * (int)*(short *)(lVar28 + 2) +
                  ((int)((uVar3 & 0xffff) * (int)*(short *)(lVar28 + 2)) >> 0x10) +
                  ((int)uVar22 >> 0x10) * iVar29 + ((int)((uVar22 & 0xffff) * iVar29) >> 0x10) >> 5)
                 + 1 >> 1;
        if ((iVar27 < 0x8000) && (uVar26 = (undefined2)iVar27, iVar27 < -0x8000)) {
          uVar26 = 0x8000;
        }
        uVar32 = uVar32 + iVar15;
        *puVar34 = uVar26;
        puVar34 = param_2;
      } while ((int)uVar32 < iVar35);
    }
    param_4 = param_4 - iVar14;
    local_8 = local_8 + (long)iVar14 * 2;
    if (param_4 < 2) break;
    local_10 = (long)(int)uVar2;
    memcpy((void *)((long)auStack_280 + lVar23 + 0x200),
           (void *)((long)auStack_280 + (long)iVar14 * 4 + lVar23 + 0x200),local_10 << 2);
    iVar35 = *(int *)(param_1 + 0x10c);
    lVar28 = *(long *)(param_1 + 0x128);
  }
  memcpy(local_18,(void *)((long)auStack_280 + (long)iVar14 * 4 + lVar23 + 0x200),
         -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
  return;
}

