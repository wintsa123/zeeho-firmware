// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_0010bcf4
// address: 0x10bcf4
// body: available
// range: 0x10bcf4-0x11403f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010bcf4(long param_1,long param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  char *pcVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  short *psVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  char *local_138;
  undefined8 local_130;
  ulong local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  char acStack_100 [256];
  
  lVar28 = *(long *)(param_1 + 0x230);
  local_138 = (char *)**(undefined8 **)(param_1 + 0x28);
  local_130 = (*(undefined8 **)(param_1 + 0x28))[1];
  local_128 = *(ulong *)(lVar28 + 0x18);
  local_120 = *(undefined8 *)(lVar28 + 0x20);
  local_118 = *(undefined8 *)(lVar28 + 0x28);
  uStack_110 = *(undefined8 *)(lVar28 + 0x30);
  local_108 = param_1;
  if ((*(int *)(param_1 + 0x13c) == 0) || (*(int *)(lVar28 + 0x38) != 0)) {
LAB_0010bd48:
    lVar29 = 0;
    if (*(int *)(lVar28 + 0xc0) == 0) {
      for (; (int)lVar29 < *(int *)(param_1 + 0x1a0); lVar29 = lVar29 + 1) {
        psVar23 = *(short **)(param_2 + lVar29 * 8);
        iVar10 = *(int *)(param_1 + lVar29 * 4 + 0x1a4);
        lVar14 = *(long *)(param_1 + (long)iVar10 * 8 + 0x178);
        lVar26 = *(long *)(lVar28 + ((long)*(int *)(lVar14 + 0x14) + 8) * 8);
        piVar19 = *(int **)(lVar28 + ((long)*(int *)(lVar14 + 0x18) + 0xc) * 8);
        bVar5 = *(byte *)(piVar19 + 0x13c);
        uVar22 = (ulong)bVar5;
        iVar3 = piVar19[0xf0];
        if (local_130 < 0x100) {
          pcVar11 = acStack_100;
        }
        else {
          pcVar11 = local_138;
        }
        uVar16 = (int)*psVar23 - *(int *)(acStack_100 + ((long)iVar10 + 4) * 4 + -0x2c);
        uVar20 = (int)uVar16 >> 0x1f;
        iVar15 = (uVar16 ^ uVar20) - uVar20;
        uVar21 = 0;
        if (iVar15 != 0) {
          uVar21 = 0x20 - (int)LZCOUNT(iVar15);
        }
        iVar15 = *(int *)(lVar26 + (long)(int)uVar21 * 4);
        bVar6 = *(byte *)(lVar26 + (int)uVar21 + 0x400);
        uVar9 = (uint)local_120;
        if (0x2f < (int)(uint)local_120) {
          uVar27 = local_128 >> ((ulong)((uint)local_120 - 8) & 0x3f);
          *pcVar11 = (char)uVar27;
          if (((uint)uVar27 & 0xff) == 0xff) {
            pcVar18 = pcVar11 + 2;
            pcVar11[1] = '\0';
          }
          else {
            pcVar18 = pcVar11 + 1;
          }
          uVar27 = local_128 >> ((ulong)((uint)local_120 - 0x10) & 0x3f);
          *pcVar18 = (char)uVar27;
          if (((uint)uVar27 & 0xff) == 0xff) {
            pcVar11 = pcVar18 + 2;
            pcVar18[1] = '\0';
          }
          else {
            pcVar11 = pcVar18 + 1;
          }
          uVar27 = local_128 >> ((ulong)((uint)local_120 - 0x18) & 0x3f);
          *pcVar11 = (char)uVar27;
          if (((uint)uVar27 & 0xff) == 0xff) {
            pcVar18 = pcVar11 + 2;
            pcVar11[1] = '\0';
          }
          else {
            pcVar18 = pcVar11 + 1;
          }
          uVar27 = local_128 >> ((ulong)((uint)local_120 - 0x20) & 0x3f);
          *pcVar18 = (char)uVar27;
          if (((uint)uVar27 & 0xff) == 0xff) {
            pcVar11 = pcVar18 + 2;
            pcVar18[1] = '\0';
          }
          else {
            pcVar11 = pcVar18 + 1;
          }
          uVar27 = local_128 >> ((ulong)((uint)local_120 - 0x28) & 0x3f);
          *pcVar11 = (char)uVar27;
          if (((uint)uVar27 & 0xff) == 0xff) {
            pcVar18 = pcVar11 + 2;
            pcVar11[1] = '\0';
          }
          else {
            pcVar18 = pcVar11 + 1;
          }
          uVar9 = (uint)local_120 - 0x30;
          uVar27 = local_128 >> ((ulong)uVar9 & 0x3f);
          *pcVar18 = (char)uVar27;
          if (((uint)uVar27 & 0xff) == 0xff) {
            pcVar11 = pcVar18 + 2;
            pcVar18[1] = '\0';
          }
          else {
            pcVar11 = pcVar18 + 1;
          }
        }
        uVar9 = bVar6 + uVar9;
        uVar27 = (long)iVar15 | local_128 << ((ulong)bVar6 & 0x3f);
        if (0x2f < (int)uVar9) {
          uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
          *pcVar11 = (char)uVar17;
          if (((uint)uVar17 & 0xff) == 0xff) {
            pcVar18 = pcVar11 + 2;
            pcVar11[1] = '\0';
          }
          else {
            pcVar18 = pcVar11 + 1;
          }
          uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
          *pcVar18 = (char)uVar17;
          if (((uint)uVar17 & 0xff) == 0xff) {
            pcVar11 = pcVar18 + 2;
            pcVar18[1] = '\0';
          }
          else {
            pcVar11 = pcVar18 + 1;
          }
          uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
          *pcVar11 = (char)uVar17;
          if (((uint)uVar17 & 0xff) == 0xff) {
            pcVar18 = pcVar11 + 2;
            pcVar11[1] = '\0';
          }
          else {
            pcVar18 = pcVar11 + 1;
          }
          uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
          *pcVar18 = (char)uVar17;
          if (((uint)uVar17 & 0xff) == 0xff) {
            pcVar11 = pcVar18 + 2;
            pcVar18[1] = '\0';
          }
          else {
            pcVar11 = pcVar18 + 1;
          }
          uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
          *pcVar11 = (char)uVar17;
          if (((uint)uVar17 & 0xff) == 0xff) {
            pcVar18 = pcVar11 + 2;
            pcVar11[1] = '\0';
          }
          else {
            pcVar18 = pcVar11 + 1;
          }
          uVar9 = uVar9 - 0x30;
          uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
          *pcVar18 = (char)uVar17;
          if (((uint)uVar17 & 0xff) == 0xff) {
            pcVar11 = pcVar18 + 2;
            pcVar18[1] = '\0';
          }
          else {
            pcVar11 = pcVar18 + 1;
          }
        }
        uVar9 = uVar21 + uVar9;
        uVar27 = (long)(int)((int)(1L << ((ulong)uVar21 & 0x3f)) - 1U & uVar16 + uVar20) |
                 uVar27 << ((ulong)uVar21 & 0x3f);
        sVar7 = psVar23[1];
        if (sVar7 == 0) {
          iVar15 = 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          iVar15 = piVar19[(int)uVar16];
          bVar6 = *(byte *)((long)piVar19 + (long)(int)uVar16 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[8];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[0x10];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[9];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[2];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[3];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[10];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[0x11];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[0x18];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[0x20];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[0x19];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[0x12];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[0xb];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[4];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[5];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[0xc];
        if (sVar7 == 0) {
          iVar15 = iVar15 + 1;
        }
        else {
          uVar20 = (int)sVar7 >> 0x1f;
          uVar16 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar20) - uVar20);
          lVar14 = (long)(int)(uVar16 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar16 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar16 & 0x3f)) - 1U & (int)sVar7 + uVar20) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar16 & 0x3f);
          iVar15 = 0;
        }
        sVar7 = psVar23[0x13];
        uVar20 = (uint)bVar5;
        if (sVar7 == 0) {
          uVar16 = iVar15 + 1;
        }
        else {
          uVar16 = (int)sVar7 >> 0x1f;
          uVar21 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar16) - uVar16);
          if (iVar15 == 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar20;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
            iVar15 = 0;
          }
          lVar14 = (long)(int)(uVar21 + iVar15 * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar21 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar21 & 0x3f)) - 1U & (int)sVar7 + uVar16) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar21 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x1a];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar21 = (int)sVar7 >> 0x1f;
          uVar24 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar21) - uVar21);
          for (uVar25 = uVar16; 0xf < (int)uVar25; uVar25 = uVar25 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar20;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar24 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar24 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar24 & 0x3f)) - 1U & (int)sVar7 + uVar21) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar24 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x21];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar21 = (int)sVar7 >> 0x1f;
          uVar24 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar21) - uVar21);
          for (uVar25 = uVar16; 0xf < (int)uVar25; uVar25 = uVar25 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar20;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar24 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar24 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar24 & 0x3f)) - 1U & (int)sVar7 + uVar21) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar24 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x28];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar21 = (int)sVar7 >> 0x1f;
          uVar24 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar21) - uVar21);
          for (uVar25 = uVar16; 0xf < (int)uVar25; uVar25 = uVar25 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar20;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar24 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar24 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar24 & 0x3f)) - 1U & (int)sVar7 + uVar21) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar24 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x30];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar21 = (int)sVar7 >> 0x1f;
          uVar24 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar21) - uVar21);
          for (uVar25 = uVar16; 0xf < (int)uVar25; uVar25 = uVar25 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar20;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar24 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar24 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar24 & 0x3f)) - 1U & (int)sVar7 + uVar21) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar24 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x29];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar21 = (int)sVar7 >> 0x1f;
          uVar24 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar21) - uVar21);
          for (uVar25 = uVar16; 0xf < (int)uVar25; uVar25 = uVar25 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar20;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar24 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar24 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar24 & 0x3f)) - 1U & (int)sVar7 + uVar21) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar24 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x22];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar21 = (int)sVar7 >> 0x1f;
          uVar24 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar21) - uVar21);
          for (uVar25 = uVar16; 0xf < (int)uVar25; uVar25 = uVar25 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar20;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar24 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar24 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar24 & 0x3f)) - 1U & (int)sVar7 + uVar21) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar24 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x1b];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar21 = (int)sVar7 >> 0x1f;
          uVar24 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar21) - uVar21);
          for (uVar25 = uVar16; 0xf < (int)uVar25; uVar25 = uVar25 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar20;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar24 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar24 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar24 & 0x3f)) - 1U & (int)sVar7 + uVar21) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar24 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x14];
        uVar21 = (uint)bVar5;
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0xd];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[6];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[7];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0xe];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x15];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x1c];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x23];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x2a];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x31];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x38];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x39];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x32];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x2b];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x24];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x1d];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar6 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar6 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar6 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x16];
        uVar21 = (uint)bVar5;
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0xf];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x17];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x1e];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x25];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x2c];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x33];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x3a];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x3b];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x34];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x2d];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x26];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x1f];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x27];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x2e];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x35];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x3c];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x3d];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x36];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x2f];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x37];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x3e];
        if (sVar7 == 0) {
          uVar16 = uVar16 + 1;
        }
        else {
          uVar25 = (int)sVar7 >> 0x1f;
          uVar8 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar25) - uVar25);
          for (uVar24 = uVar16; 0xf < (int)uVar24; uVar24 = uVar24 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar21;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar8 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar15 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar17;
            if (((uint)uVar17 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          uVar9 = uVar8 + bVar5 + uVar9;
          uVar27 = (long)(int)((int)(1L << ((ulong)uVar8 & 0x3f)) - 1U & (int)sVar7 + uVar25) |
                   ((long)iVar15 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar8 & 0x3f);
          uVar16 = 0;
        }
        sVar7 = psVar23[0x3f];
        if (sVar7 == 0) {
          bVar5 = *(byte *)(piVar19 + 0x100);
          iVar3 = *piVar19;
          if (0x2f < (int)uVar9) {
            uVar22 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar22 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar22 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar22 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
            *pcVar18 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar22 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
            *pcVar11 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x30;
            uVar22 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          iVar15 = bVar5 + uVar9;
          local_128 = (long)iVar3 | uVar27 << ((ulong)bVar5 & 0x3f);
        }
        else {
          uVar21 = (int)sVar7 >> 0x1f;
          uVar24 = 0x20 - (int)LZCOUNT(((int)sVar7 ^ uVar21) - uVar21);
          for (uVar25 = uVar16; 0xf < (int)uVar25; uVar25 = uVar25 - 0x10) {
            if (0x2f < (int)uVar9) {
              uVar17 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x20) & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
              uVar17 = uVar27 >> ((ulong)(uVar9 - 0x28) & 0x3f);
              *pcVar11 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar18 = pcVar11 + 2;
                pcVar11[1] = '\0';
              }
              else {
                pcVar18 = pcVar11 + 1;
              }
              uVar9 = uVar9 - 0x30;
              uVar17 = uVar27 >> ((ulong)uVar9 & 0x3f);
              *pcVar18 = (char)uVar17;
              if (((uint)uVar17 & 0xff) == 0xff) {
                pcVar11 = pcVar18 + 2;
                pcVar18[1] = '\0';
              }
              else {
                pcVar11 = pcVar18 + 1;
              }
            }
            uVar9 = uVar9 + uVar20;
            uVar27 = (long)iVar3 | uVar27 << (uVar22 & 0x3f);
          }
          lVar14 = (long)(int)(uVar24 + (uVar16 + (uVar16 >> 4) * -0x10) * 0x10);
          iVar3 = piVar19[lVar14];
          bVar5 = *(byte *)((long)piVar19 + lVar14 + 0x400);
          if (0x1f < (int)uVar9) {
            uVar22 = uVar27 >> ((ulong)(uVar9 - 8) & 0x3f);
            *pcVar11 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar22 = uVar27 >> ((ulong)(uVar9 - 0x10) & 0x3f);
            *pcVar18 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
            uVar22 = uVar27 >> ((ulong)(uVar9 - 0x18) & 0x3f);
            *pcVar11 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar18 = pcVar11 + 2;
              pcVar11[1] = '\0';
            }
            else {
              pcVar18 = pcVar11 + 1;
            }
            uVar9 = uVar9 - 0x20;
            uVar22 = uVar27 >> ((ulong)uVar9 & 0x3f);
            *pcVar18 = (char)uVar22;
            if (((uint)uVar22 & 0xff) == 0xff) {
              pcVar11 = pcVar18 + 2;
              pcVar18[1] = '\0';
            }
            else {
              pcVar11 = pcVar18 + 1;
            }
          }
          iVar15 = uVar24 + bVar5 + uVar9;
          local_128 = (long)(int)((int)(1L << ((ulong)uVar24 & 0x3f)) - 1U & (int)sVar7 + uVar21) |
                      ((long)iVar3 | uVar27 << ((ulong)bVar5 & 0x3f)) << ((ulong)uVar24 & 0x3f);
        }
        local_120 = CONCAT44(local_120._4_4_,iVar15);
        if (local_130 < 0x100) {
          uVar22 = (long)pcVar11 - (long)acStack_100;
          pcVar11 = acStack_100;
          for (; uVar22 != 0; uVar22 = uVar22 - sVar2) {
            sVar2 = uVar22;
            if (local_130 < uVar22) {
              sVar2 = local_130;
            }
            memcpy(local_138,pcVar11,sVar2);
            local_138 = local_138 + sVar2;
            local_130 = local_130 - sVar2;
            if ((local_130 == 0) && (uVar13 = FUN_0010b90c(&local_138), (int)uVar13 == 0)) {
              return uVar13;
            }
            pcVar11 = pcVar11 + sVar2;
          }
        }
        else {
          local_130 = local_130 - ((long)pcVar11 - (long)local_138);
          local_138 = pcVar11;
        }
        *(int *)(acStack_100 + (long)iVar10 * 4 + -0x1c) = (int)**(short **)(param_2 + lVar29 * 8);
      }
    }
    else {
      for (; (int)lVar29 < *(int *)(param_1 + 0x1a0); lVar29 = lVar29 + 1) {
        lVar26 = (long)*(int *)(param_1 + lVar29 * 4 + 0x1a4);
        lVar14 = *(long *)(param_1 + lVar26 * 8 + 0x178);
        bVar1 = local_130 < 0x100;
        if (bVar1) {
          pcVar11 = acStack_100;
        }
        else {
          pcVar11 = local_138;
        }
        pcVar11 = (char *)FUN_0012ca0c(&local_138,pcVar11,*(undefined8 *)(param_2 + lVar29 * 8),
                                       *(undefined4 *)(acStack_100 + (lVar26 + 4) * 4 + -0x2c),
                                       *(undefined8 *)
                                        (lVar28 + ((long)*(int *)(lVar14 + 0x14) + 8) * 8),
                                       *(undefined8 *)
                                        (lVar28 + ((long)*(int *)(lVar14 + 0x18) + 0xc) * 8));
        if (bVar1) {
          uVar22 = (long)pcVar11 - (long)acStack_100;
          pcVar11 = acStack_100;
          for (; uVar22 != 0; uVar22 = uVar22 - sVar2) {
            sVar2 = uVar22;
            if (local_130 < uVar22) {
              sVar2 = local_130;
            }
            memcpy(local_138,pcVar11,sVar2);
            local_138 = local_138 + sVar2;
            local_130 = local_130 - sVar2;
            if ((local_130 == 0) && (uVar13 = FUN_0010b90c(&local_138), (int)uVar13 == 0)) {
              return uVar13;
            }
            pcVar11 = pcVar11 + sVar2;
          }
        }
        else {
          local_130 = local_130 - ((long)pcVar11 - (long)local_138);
          local_138 = pcVar11;
        }
        *(int *)(acStack_100 + (lVar26 + 4) * 4 + -0x2c) = (int)**(short **)(param_2 + lVar29 * 8);
      }
    }
    puVar12 = *(undefined8 **)(param_1 + 0x28);
    *puVar12 = local_138;
    puVar12[1] = local_130;
    *(ulong *)(lVar28 + 0x18) = local_128;
    *(undefined8 *)(lVar28 + 0x20) = local_120;
    *(undefined8 *)(lVar28 + 0x28) = local_118;
    *(undefined8 *)(lVar28 + 0x30) = uStack_110;
    if (*(int *)(param_1 + 0x13c) != 0) {
      if (*(int *)(lVar28 + 0x38) == 0) {
        *(int *)(lVar28 + 0x38) = *(int *)(param_1 + 0x13c);
        *(uint *)(lVar28 + 0x3c) = *(int *)(lVar28 + 0x3c) + 1U & 7;
      }
      *(int *)(lVar28 + 0x38) = *(int *)(lVar28 + 0x38) + -1;
    }
    uVar13 = 1;
  }
  else {
    uVar4 = *(undefined4 *)(lVar28 + 0x3c);
    iVar10 = FUN_0010bb54(&local_138);
    if (iVar10 != 0) {
      pcVar11 = local_138 + 1;
      *local_138 = -1;
      local_130 = local_130 - 1;
      local_138 = pcVar11;
      if ((local_130 != 0) || (iVar10 = FUN_0010b90c(&local_138), iVar10 != 0)) {
        pcVar11 = local_138 + 1;
        *local_138 = (char)uVar4 + -0x30;
        local_130 = local_130 - 1;
        local_138 = pcVar11;
        if ((local_130 != 0) || (iVar10 = FUN_0010b90c(&local_138), iVar10 != 0)) {
          iVar10 = *(int *)(local_108 + 0x170);
          for (lVar29 = 0; (int)lVar29 < iVar10; lVar29 = lVar29 + 1) {
            pcVar11 = acStack_100 + lVar29 * 4 + -0x1c;
            pcVar11[0] = '\0';
            pcVar11[1] = '\0';
            pcVar11[2] = '\0';
            pcVar11[3] = '\0';
          }
          goto LAB_0010bd48;
        }
      }
    }
    uVar13 = 0;
  }
  return uVar13;
}

