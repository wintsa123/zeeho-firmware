// 功能：功能未能确认；可见对 lame_errorf、memcpy 的调用。
// rea decompile_all
// name: format_bitstream
// address: 0x112860
// body: available
// range: 0x112860-0x1133e3 inclusive
// range: 0x1133e8-0x113dc3 inclusive
// range: 0x113dc8-0x113dff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113890 to 0x104c60 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void format_bitstream(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  iVar7 = *(int *)(param_1 + 0x4368);
  iVar13 = *(int *)(param_1 + 0x4374);
  *(undefined4 *)(param_1 + (long)iVar7 * 4 + 0x40a8) = 0;
  memset((void *)(param_1 + (long)iVar7 * 0x28 + 0x40e8),0,(long)iVar13);
  iVar7 = *(int *)(param_1 + 0x4368);
  if (*(int *)(param_1 + 0xa8) < 16000) {
    *(undefined4 *)(param_1 + 0x4378) = 0xffe;
    uVar15 = 0xc;
    lVar5 = param_1 + (long)iVar7 * 4;
    uVar8 = *(uint *)(lVar5 + 0x40a8);
    *(uint *)(param_1 + 0x4384) = uVar8;
    do {
      uVar3 = 8 - (uVar8 & 7);
      lVar11 = param_1 + (long)iVar7 * 0x28 + (long)((int)uVar8 >> 3);
      uVar9 = uVar3;
      if ((int)uVar15 < (int)uVar3) {
        uVar9 = uVar15;
      }
      uVar15 = uVar15 - uVar9;
      uVar8 = uVar8 + uVar9;
      *(byte *)(lVar11 + 0x40e8) =
           (byte)((0xffe >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
           *(byte *)(lVar11 + 0x40e8);
    } while (0 < (int)uVar15);
  }
  else {
    *(undefined4 *)(param_1 + 0x4378) = 0xfff;
    uVar15 = 0xc;
    lVar5 = param_1 + (long)iVar7 * 4;
    uVar8 = *(uint *)(lVar5 + 0x40a8);
    *(uint *)(param_1 + 0x4384) = uVar8;
    do {
      uVar3 = 8 - (uVar8 & 7);
      lVar11 = param_1 + (long)iVar7 * 0x28 + (long)((int)uVar8 >> 3);
      uVar9 = uVar3;
      if ((int)uVar15 < (int)uVar3) {
        uVar9 = uVar15;
      }
      uVar15 = uVar15 - uVar9;
      uVar8 = uVar8 + uVar9;
      *(byte *)(lVar11 + 0x40e8) =
           (byte)((0xfff >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
           *(byte *)(lVar11 + 0x40e8);
    } while (0 < (int)uVar15);
  }
  lVar10 = (long)iVar7;
  *(uint *)(lVar5 + 0x40a8) = uVar8;
  lVar11 = param_1 + lVar10 * 0x28;
  lVar14 = param_1 + lVar10 * 4;
  lVar5 = lVar11 + ((int)uVar8 >> 3);
  iVar13 = *(int *)(param_1 + 0x94);
  uVar15 = uVar8 + 1;
  *(byte *)(lVar5 + 0x40e8) = (byte)(iVar13 << (ulong)(~uVar8 & 7)) | *(byte *)(lVar5 + 0x40e8);
  *(undefined4 *)(param_1 + 0x437c) = 0;
  *(uint *)(param_1 + 0x4384) = uVar15;
  iVar20 = 2;
  *(uint *)(lVar14 + 0x40a8) = uVar15;
  *(undefined4 *)(param_1 + 0x4378) = 1;
  do {
    iVar18 = 8 - (uVar15 & 7);
    lVar5 = lVar11 + ((int)uVar15 >> 3);
    iVar17 = iVar18;
    if (iVar20 < iVar18) {
      iVar17 = iVar20;
    }
    uVar8 = iVar20 - iVar17;
    uVar15 = uVar15 + iVar17;
    *(byte *)(lVar5 + 0x40e8) =
         (byte)((1 >> (uVar8 & 0x1f)) << (ulong)(iVar18 - iVar17 & 0x1f)) |
         *(byte *)(lVar5 + 0x40e8);
    iVar20 = 1;
  } while (uVar8 == 1);
  lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar15 >> 3);
  *(uint *)(lVar14 + 0x40a8) = uVar15;
  uVar8 = uVar15 + 1;
  *(byte *)(lVar5 + 0x40e8) = (byte)(1 << (ulong)(~uVar15 & 7)) | *(byte *)(lVar5 + 0x40e8);
  *(uint *)(lVar14 + 0x40a8) = uVar8;
  uVar15 = 4;
  iVar20 = *(int *)(param_1 + 0x1c);
  do {
    uVar3 = 8 - (uVar8 & 7);
    lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar8 >> 3);
    uVar9 = uVar3;
    if ((int)uVar15 < (int)uVar3) {
      uVar9 = uVar15;
    }
    uVar15 = uVar15 - uVar9;
    uVar8 = uVar8 + uVar9;
    *(byte *)(lVar5 + 0x40e8) =
         (byte)((iVar20 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
         *(byte *)(lVar5 + 0x40e8);
  } while (0 < (int)uVar15);
  *(uint *)(param_1 + 0x437c) = uVar15;
  *(uint *)(param_1 + 0x4384) = uVar8;
  *(uint *)(lVar14 + 0x40a8) = uVar8;
  iVar17 = 2;
  iVar20 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x4378) = iVar20;
  do {
    iVar4 = 8 - (uVar8 & 7);
    lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar8 >> 3);
    iVar18 = iVar4;
    if (iVar17 < iVar4) {
      iVar18 = iVar17;
    }
    uVar15 = iVar17 - iVar18;
    uVar8 = uVar8 + iVar18;
    *(byte *)(lVar5 + 0x40e8) =
         (byte)((iVar20 >> (uVar15 & 0x1f)) << (ulong)(iVar4 - iVar18 & 0x1f)) |
         *(byte *)(lVar5 + 0x40e8);
    iVar17 = 1;
  } while (uVar15 == 1);
  *(uint *)(lVar14 + 0x40a8) = uVar8;
  lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar8 >> 3);
  uVar15 = uVar8 + 2;
  *(byte *)(lVar5 + 0x40e8) =
       (byte)(*(int *)(param_1 + 0x43f0) << (ulong)(~uVar8 & 7)) | *(byte *)(lVar5 + 0x40e8);
  *(uint *)(lVar14 + 0x40a8) = uVar15;
  iVar17 = 2;
  iVar20 = *(int *)(param_1 + 0xac);
  do {
    iVar4 = 8 - (uVar15 & 7);
    lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar15 >> 3);
    iVar18 = iVar4;
    if (iVar17 < iVar4) {
      iVar18 = iVar17;
    }
    uVar8 = iVar17 - iVar18;
    uVar15 = uVar15 + iVar18;
    *(byte *)(lVar5 + 0x40e8) =
         (byte)((iVar20 >> (uVar8 & 0x1f)) << (ulong)(iVar4 - iVar18 & 0x1f)) |
         *(byte *)(lVar5 + 0x40e8);
    iVar17 = 1;
  } while (uVar8 == 1);
  *(uint *)(param_1 + 0x437c) = uVar8;
  *(uint *)(param_1 + 0x4384) = uVar15;
  *(uint *)(lVar14 + 0x40a8) = uVar15;
  iVar17 = 2;
  iVar20 = *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x4378) = iVar20;
  do {
    iVar4 = 8 - (uVar15 & 7);
    lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar15 >> 3);
    iVar18 = iVar4;
    if (iVar17 < iVar4) {
      iVar18 = iVar17;
    }
    uVar8 = iVar17 - iVar18;
    uVar15 = uVar15 + iVar18;
    *(byte *)(lVar5 + 0x40e8) =
         (byte)((iVar20 >> (uVar8 & 0x1f)) << (ulong)(iVar4 - iVar18 & 0x1f)) |
         *(byte *)(lVar5 + 0x40e8);
    iVar17 = 1;
  } while (uVar8 == 1);
  uVar8 = uVar15 + 1;
  *(uint *)(lVar14 + 0x40a8) = uVar8;
  lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar8 >> 3);
  uVar15 = uVar15 + 2;
  *(byte *)(lVar5 + 0x40e8) = (byte)(1 << (ulong)(~uVar8 & 7)) | *(byte *)(lVar5 + 0x40e8);
  iVar20 = 2;
  *(undefined4 *)(param_1 + 0x4378) = 0;
  do {
    iVar17 = 8 - (uVar15 & 7);
    if (iVar20 < iVar17) {
      iVar17 = iVar20;
    }
    iVar18 = iVar20 - iVar17;
    uVar15 = uVar15 + iVar17;
    iVar20 = 1;
  } while (iVar18 == 1);
  *(int *)(param_1 + 0x437c) = iVar18;
  *(uint *)(param_1 + 0x4384) = uVar15;
  *(uint *)(lVar14 + 0x40a8) = uVar15;
  iVar20 = *(int *)(param_1 + 0x43e0);
  if (iVar13 != 1) {
    uVar8 = 8;
    *(int *)(param_1 + 0x4378) = iVar20;
    do {
      uVar3 = 8 - (uVar15 & 7);
      lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar15 >> 3);
      uVar9 = uVar8;
      if ((int)uVar3 < (int)uVar8) {
        uVar9 = uVar3;
      }
      uVar8 = uVar8 - uVar9;
      uVar15 = uVar15 + uVar9;
      *(byte *)(lVar5 + 0x40e8) =
           (byte)((iVar20 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
           *(byte *)(lVar5 + 0x40e8);
    } while (0 < (int)uVar8);
    *(uint *)(param_1 + 0x4384) = uVar15;
    *(uint *)(lVar14 + 0x40a8) = uVar15;
    *(undefined4 *)(param_1 + 0x4378) = 0;
    iVar13 = *(int *)(param_1 + 0x43f8);
    *(int *)(param_1 + 0x437c) = iVar13;
    if (0 < iVar13) {
      iVar20 = iVar13;
      do {
        iVar17 = 8 - (uVar15 & 7);
        if (iVar20 < iVar17) {
          iVar17 = iVar20;
        }
        iVar20 = iVar20 - iVar17;
        uVar15 = uVar15 + iVar17;
      } while (0 < iVar20);
      *(int *)(param_1 + 0x437c) = iVar20;
      *(uint *)(param_1 + 0x4384) = uVar15;
      piVar21 = (int *)(param_1 + 0x3fb8);
      piVar19 = (int *)(param_1 + 0x3ff8);
      lVar5 = param_1 + lVar10 * 0x28;
      iVar20 = 0;
      *(uint *)(lVar14 + 0x40a8) = uVar15;
      do {
        iVar17 = *piVar21;
        uVar8 = 0xc;
        do {
          uVar3 = 8 - (uVar15 & 7);
          lVar11 = lVar5 + ((int)uVar15 >> 3);
          uVar9 = uVar8;
          if ((int)uVar3 < (int)uVar8) {
            uVar9 = uVar3;
          }
          uVar8 = uVar8 - uVar9;
          uVar15 = uVar15 + uVar9;
          *(byte *)(lVar11 + 0x40e8) =
               (byte)((iVar17 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar11 + 0x40e8);
        } while (0 < (int)uVar8);
        *(uint *)(param_1 + 0x437c) = uVar8;
        uVar8 = 9;
        *(uint *)(lVar14 + 0x40a8) = uVar15;
        iVar17 = piVar21[4];
        do {
          uVar3 = 8 - (uVar15 & 7);
          lVar11 = lVar5 + ((int)uVar15 >> 3);
          uVar9 = uVar8;
          if ((int)uVar3 < (int)uVar8) {
            uVar9 = uVar3;
          }
          uVar8 = uVar8 - uVar9;
          uVar15 = uVar15 + uVar9;
          *(byte *)(lVar11 + 0x40e8) =
               (byte)((iVar17 / 2 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar11 + 0x40e8);
        } while (0 < (int)uVar8);
        *(uint *)(param_1 + 0x437c) = uVar8;
        uVar8 = 8;
        *(uint *)(lVar14 + 0x40a8) = uVar15;
        iVar17 = piVar21[0xc];
        do {
          uVar3 = 8 - (uVar15 & 7);
          lVar11 = lVar5 + ((int)uVar15 >> 3);
          uVar9 = uVar8;
          if ((int)uVar3 < (int)uVar8) {
            uVar9 = uVar3;
          }
          uVar8 = uVar8 - uVar9;
          uVar15 = uVar15 + uVar9;
          *(byte *)(lVar11 + 0x40e8) =
               (byte)((iVar17 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar11 + 0x40e8);
        } while (0 < (int)uVar8);
        iVar17 = 9;
        do {
          iVar18 = 8 - (uVar15 & 7);
          if (iVar17 < iVar18) {
            iVar18 = iVar17;
          }
          iVar17 = iVar17 - iVar18;
          uVar15 = uVar15 + iVar18;
        } while (0 < iVar17);
        *(undefined4 *)(param_1 + 0x437c) = 0;
        uVar15 = uVar15 + 1;
        *(uint *)(lVar14 + 0x40a8) = uVar15;
        iVar17 = *piVar19;
        if (iVar17 == 0xe) {
          iVar17 = 0x10;
          *piVar19 = 0x10;
        }
        uVar8 = 5;
        do {
          uVar3 = 8 - (uVar15 & 7);
          lVar11 = lVar5 + ((int)uVar15 >> 3);
          uVar9 = uVar3;
          if ((int)uVar8 < (int)uVar3) {
            uVar9 = uVar8;
          }
          uVar8 = uVar8 - uVar9;
          uVar15 = uVar15 + uVar9;
          *(byte *)(lVar11 + 0x40e8) =
               (byte)((iVar17 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar11 + 0x40e8);
        } while (0 < (int)uVar8);
        *(uint *)(param_1 + 0x437c) = uVar8;
        *(uint *)(lVar14 + 0x40a8) = uVar15;
        iVar17 = piVar19[1];
        if (iVar17 == 0xe) {
          iVar17 = 0x10;
          piVar19[1] = 0x10;
        }
        uVar8 = 5;
        do {
          uVar3 = 8 - (uVar15 & 7);
          lVar11 = lVar5 + ((int)uVar15 >> 3);
          uVar9 = uVar8;
          if ((int)uVar3 < (int)uVar8) {
            uVar9 = uVar3;
          }
          uVar8 = uVar8 - uVar9;
          uVar15 = uVar15 + uVar9;
          *(byte *)(lVar11 + 0x40e8) =
               (byte)((iVar17 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar11 + 0x40e8);
        } while (0 < (int)uVar8);
        *(uint *)(param_1 + 0x437c) = uVar8;
        *(uint *)(lVar14 + 0x40a8) = uVar15;
        iVar17 = piVar19[2];
        if (iVar17 == 0xe) {
          iVar17 = 0x10;
          piVar19[2] = 0x10;
        }
        uVar8 = 5;
        do {
          uVar3 = 8 - (uVar15 & 7);
          lVar11 = lVar5 + ((int)uVar15 >> 3);
          uVar9 = uVar8;
          if ((int)uVar3 < (int)uVar8) {
            uVar9 = uVar3;
          }
          uVar8 = uVar8 - uVar9;
          uVar15 = uVar15 + uVar9;
          *(byte *)(lVar11 + 0x40e8) =
               (byte)((iVar17 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar11 + 0x40e8);
        } while (0 < (int)uVar8);
        *(uint *)(param_1 + 0x437c) = uVar8;
        uVar8 = 4;
        *(uint *)(lVar14 + 0x40a8) = uVar15;
        iVar17 = piVar21[0x1c];
        do {
          uVar3 = 8 - (uVar15 & 7);
          lVar11 = lVar5 + ((int)uVar15 >> 3);
          uVar9 = uVar8;
          if ((int)uVar3 < (int)uVar8) {
            uVar9 = uVar3;
          }
          uVar8 = uVar8 - uVar9;
          uVar15 = uVar15 + uVar9;
          *(byte *)(lVar11 + 0x40e8) =
               (byte)((iVar17 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar11 + 0x40e8);
        } while (0 < (int)uVar8);
        *(uint *)(param_1 + 0x437c) = uVar8;
        uVar8 = 3;
        *(uint *)(lVar14 + 0x40a8) = uVar15;
        iVar17 = piVar21[0x20];
        do {
          uVar3 = 8 - (uVar15 & 7);
          lVar11 = lVar5 + ((int)uVar15 >> 3);
          uVar9 = uVar8;
          if ((int)uVar3 < (int)uVar8) {
            uVar9 = uVar3;
          }
          uVar8 = uVar8 - uVar9;
          uVar15 = uVar15 + uVar9;
          *(byte *)(lVar11 + 0x40e8) =
               (byte)((iVar17 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar11 + 0x40e8);
        } while (0 < (int)uVar8);
        uVar8 = uVar15 + 1;
        *(undefined4 *)(param_1 + 0x437c) = 0;
        *(uint *)(lVar14 + 0x40a8) = uVar8;
        lVar11 = lVar5 + ((int)uVar8 >> 3);
        iVar17 = piVar21[0x24];
        uVar15 = uVar15 + 2;
        iVar20 = iVar20 + 1;
        piVar19 = piVar19 + 3;
        piVar21 = piVar21 + 1;
        *(byte *)(lVar11 + 0x40e8) =
             (byte)(iVar17 << (ulong)(~uVar8 & 7)) | *(byte *)(lVar11 + 0x40e8);
        *(undefined4 *)(param_1 + 0x437c) = 0;
        *(uint *)(lVar14 + 0x40a8) = uVar15;
      } while (iVar13 != iVar20);
      *(int *)(param_1 + 0x4378) = iVar17;
      *(uint *)(param_1 + 0x4384) = uVar15;
    }
    goto LAB_00113060;
  }
  uVar8 = 9;
  *(int *)(param_1 + 0x4378) = iVar20;
  do {
    uVar3 = 8 - (uVar15 & 7);
    lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar15 >> 3);
    uVar9 = uVar3;
    if ((int)uVar8 < (int)uVar3) {
      uVar9 = uVar8;
    }
    uVar8 = uVar8 - uVar9;
    uVar15 = uVar15 + uVar9;
    *(byte *)(lVar5 + 0x40e8) =
         (byte)((iVar20 >> (uVar8 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
         *(byte *)(lVar5 + 0x40e8);
  } while (0 < (int)uVar8);
  *(uint *)(param_1 + 0x437c) = uVar8;
  iVar20 = 5;
  *(uint *)(param_1 + 0x4384) = uVar15;
  *(uint *)(lVar14 + 0x40a8) = uVar15;
  *(undefined4 *)(param_1 + 0x4378) = 0;
  iVar13 = *(int *)(param_1 + 0x43f8);
  if (iVar13 == 2) {
    iVar20 = 3;
    do {
      iVar17 = 8 - (uVar15 & 7);
      if (iVar20 < iVar17) {
        iVar17 = iVar20;
      }
      iVar20 = iVar20 - iVar17;
      uVar15 = uVar15 + iVar17;
    } while (0 < iVar20);
    *(int *)(param_1 + 0x437c) = iVar20;
    *(uint *)(param_1 + 0x4384) = uVar15;
    *(uint *)(lVar14 + 0x40a8) = uVar15;
    *(undefined4 *)(param_1 + 0x43e8) = 0;
LAB_0011395c:
    iVar17 = *(int *)(param_1 + 0x43f4);
    iVar20 = 0;
    do {
      if (iVar17 == 2) {
        *(undefined4 *)(param_1 + 0x437c) = 4;
        iVar18 = 0xf;
        uVar15 = 4;
        uVar8 = *(uint *)(lVar14 + 0x40a8);
LAB_00113990:
        do {
          uVar3 = 8 - (uVar8 & 7);
          lVar5 = param_1 + lVar10 * 0x28 + (long)((int)uVar8 >> 3);
          uVar9 = uVar3;
          if ((int)uVar15 < (int)uVar3) {
            uVar9 = uVar15;
          }
          uVar15 = uVar15 - uVar9;
          uVar8 = uVar8 + uVar9;
          *(byte *)(lVar5 + 0x40e8) =
               (byte)((iVar18 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar5 + 0x40e8);
        } while (0 < (int)uVar15);
        *(uint *)(param_1 + 0x437c) = uVar15;
      }
      else {
        uVar15 = *(uint *)(param_1 + 0x437c);
        iVar18 = 0;
        uVar8 = *(uint *)(lVar14 + 0x40a8);
        if (0 < (int)uVar15) goto LAB_00113990;
      }
      *(uint *)(lVar14 + 0x40a8) = uVar8;
      iVar20 = iVar20 + 1;
      *(int *)(param_1 + 0x43e8) = iVar20;
    } while (iVar13 != iVar20);
    *(int *)(param_1 + 0x4378) = iVar18;
    *(uint *)(param_1 + 0x4384) = uVar8;
  }
  else {
    do {
      iVar17 = 8 - (uVar15 & 7);
      if (iVar20 < iVar17) {
        iVar17 = iVar20;
      }
      iVar20 = iVar20 - iVar17;
      uVar15 = uVar15 + iVar17;
    } while (0 < iVar20);
    *(int *)(param_1 + 0x437c) = iVar20;
    *(uint *)(param_1 + 0x4384) = uVar15;
    *(uint *)(lVar14 + 0x40a8) = uVar15;
    *(undefined4 *)(param_1 + 0x43e8) = 0;
    if (0 < iVar13) goto LAB_0011395c;
  }
  lVar11 = param_1 + lVar10 * 0x28;
  piVar19 = (int *)(param_1 + 0x3ff8);
  lVar5 = param_1;
  do {
    if (0 < iVar13) {
      iVar20 = 0;
      lVar10 = lVar5;
      piVar21 = piVar19;
      do {
        uVar8 = *(uint *)(lVar14 + 0x40a8);
        uVar15 = 0xc;
        iVar17 = *(int *)(lVar10 + 0x3fb8);
        do {
          uVar3 = 8 - (uVar8 & 7);
          lVar1 = lVar11 + ((int)uVar8 >> 3);
          uVar9 = uVar3;
          if ((int)uVar15 < (int)uVar3) {
            uVar9 = uVar15;
          }
          uVar15 = uVar15 - uVar9;
          uVar8 = uVar8 + uVar9;
          *(byte *)(lVar1 + 0x40e8) =
               (byte)((iVar17 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar1 + 0x40e8);
        } while (0 < (int)uVar15);
        *(uint *)(param_1 + 0x437c) = uVar15;
        uVar15 = 9;
        *(uint *)(lVar14 + 0x40a8) = uVar8;
        iVar17 = *(int *)(lVar10 + 0x3fc8);
        do {
          uVar3 = 8 - (uVar8 & 7);
          lVar1 = lVar11 + ((int)uVar8 >> 3);
          uVar9 = uVar3;
          if ((int)uVar15 < (int)uVar3) {
            uVar9 = uVar15;
          }
          uVar15 = uVar15 - uVar9;
          uVar8 = uVar8 + uVar9;
          *(byte *)(lVar1 + 0x40e8) =
               (byte)((iVar17 / 2 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar1 + 0x40e8);
        } while (0 < (int)uVar15);
        *(uint *)(param_1 + 0x437c) = uVar15;
        uVar15 = 8;
        *(uint *)(lVar14 + 0x40a8) = uVar8;
        iVar17 = *(int *)(lVar10 + 0x3fe8);
        do {
          uVar3 = 8 - (uVar8 & 7);
          lVar1 = lVar11 + ((int)uVar8 >> 3);
          uVar9 = uVar15;
          if ((int)uVar3 < (int)uVar15) {
            uVar9 = uVar3;
          }
          uVar15 = uVar15 - uVar9;
          uVar8 = uVar8 + uVar9;
          *(byte *)(lVar1 + 0x40e8) =
               (byte)((iVar17 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar1 + 0x40e8);
        } while (0 < (int)uVar15);
        iVar17 = 4;
        do {
          iVar18 = 8 - (uVar8 & 7);
          if (iVar17 < iVar18) {
            iVar18 = iVar17;
          }
          iVar17 = iVar17 - iVar18;
          uVar8 = uVar8 + iVar18;
        } while (0 < iVar17);
        *(undefined4 *)(param_1 + 0x437c) = 0;
        uVar8 = uVar8 + 1;
        *(uint *)(lVar14 + 0x40a8) = uVar8;
        iVar17 = *piVar21;
        if (iVar17 == 0xe) {
          iVar17 = 0x10;
          *piVar21 = 0x10;
        }
        uVar15 = 5;
        do {
          uVar3 = 8 - (uVar8 & 7);
          lVar1 = lVar11 + ((int)uVar8 >> 3);
          uVar9 = uVar3;
          if ((int)uVar15 < (int)uVar3) {
            uVar9 = uVar15;
          }
          uVar15 = uVar15 - uVar9;
          uVar8 = uVar8 + uVar9;
          *(byte *)(lVar1 + 0x40e8) =
               (byte)((iVar17 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar1 + 0x40e8);
        } while (0 < (int)uVar15);
        *(uint *)(param_1 + 0x437c) = uVar15;
        *(uint *)(lVar14 + 0x40a8) = uVar8;
        iVar17 = piVar21[1];
        if (iVar17 == 0xe) {
          iVar17 = 0x10;
          piVar21[1] = 0x10;
        }
        uVar15 = 5;
        do {
          uVar3 = 8 - (uVar8 & 7);
          lVar1 = lVar11 + ((int)uVar8 >> 3);
          uVar9 = uVar15;
          if ((int)uVar3 < (int)uVar15) {
            uVar9 = uVar3;
          }
          uVar15 = uVar15 - uVar9;
          uVar8 = uVar8 + uVar9;
          *(byte *)(lVar1 + 0x40e8) =
               (byte)((iVar17 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar1 + 0x40e8);
        } while (0 < (int)uVar15);
        *(uint *)(param_1 + 0x437c) = uVar15;
        *(uint *)(lVar14 + 0x40a8) = uVar8;
        iVar17 = piVar21[2];
        if (iVar17 == 0xe) {
          iVar17 = 0x10;
          piVar21[2] = 0x10;
        }
        uVar15 = 5;
        do {
          uVar3 = 8 - (uVar8 & 7);
          lVar1 = lVar11 + ((int)uVar8 >> 3);
          uVar9 = uVar15;
          if ((int)uVar3 < (int)uVar15) {
            uVar9 = uVar3;
          }
          uVar15 = uVar15 - uVar9;
          uVar8 = uVar8 + uVar9;
          *(byte *)(lVar1 + 0x40e8) =
               (byte)((iVar17 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar1 + 0x40e8);
        } while (0 < (int)uVar15);
        *(uint *)(param_1 + 0x437c) = uVar15;
        uVar15 = 4;
        *(uint *)(lVar14 + 0x40a8) = uVar8;
        iVar17 = *(int *)(lVar10 + 0x4028);
        do {
          uVar3 = 8 - (uVar8 & 7);
          lVar1 = lVar11 + ((int)uVar8 >> 3);
          uVar9 = uVar15;
          if ((int)uVar3 < (int)uVar15) {
            uVar9 = uVar3;
          }
          uVar15 = uVar15 - uVar9;
          uVar8 = uVar8 + uVar9;
          *(byte *)(lVar1 + 0x40e8) =
               (byte)((iVar17 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar1 + 0x40e8);
        } while (0 < (int)uVar15);
        *(uint *)(param_1 + 0x437c) = uVar15;
        uVar15 = 3;
        *(uint *)(lVar14 + 0x40a8) = uVar8;
        iVar17 = *(int *)(lVar10 + 0x4038);
        do {
          uVar3 = 8 - (uVar8 & 7);
          lVar1 = lVar11 + ((int)uVar8 >> 3);
          uVar9 = uVar15;
          if ((int)uVar3 < (int)uVar15) {
            uVar9 = uVar3;
          }
          uVar15 = uVar15 - uVar9;
          uVar8 = uVar8 + uVar9;
          *(byte *)(lVar1 + 0x40e8) =
               (byte)((iVar17 >> (uVar15 & 0x1f)) << (ulong)(uVar3 - uVar9 & 0x1f)) |
               *(byte *)(lVar1 + 0x40e8);
        } while (0 < (int)uVar15);
        uVar15 = uVar8 + 2;
        *(undefined4 *)(param_1 + 0x437c) = 0;
        *(uint *)(lVar14 + 0x40a8) = uVar15;
        lVar1 = lVar11 + ((int)uVar15 >> 3);
        iVar17 = *(int *)(lVar10 + 0x4048);
        iVar20 = iVar20 + 1;
        piVar21 = piVar21 + 3;
        lVar10 = lVar10 + 4;
        *(byte *)(lVar1 + 0x40e8) =
             (byte)(iVar17 << (ulong)(~uVar15 & 7)) | *(byte *)(lVar1 + 0x40e8);
        *(undefined4 *)(param_1 + 0x437c) = 0;
        *(uint *)(lVar14 + 0x40a8) = uVar8 + 3;
      } while (iVar13 != iVar20);
      *(int *)(param_1 + 0x4378) = iVar17;
      *(uint *)(param_1 + 0x4384) = uVar8 + 3;
    }
    piVar19 = piVar19 + 6;
    lVar5 = lVar5 + 8;
  } while (piVar19 != (int *)(param_1 + 0x4028));
LAB_00113060:
  uVar8 = iVar7 + 1U & 0xf;
  *(uint *)(param_1 + 0x4368) = uVar8;
  uVar15 = *(uint *)(param_1 + 0x436c);
  *(undefined4 *)(param_1 + (long)(int)uVar8 * 4 + 0x4068) = *(undefined4 *)(param_1 + 0x4388);
  if (uVar8 == uVar15) {
    lame_errorf("Error: MAX_HEADER_BUF too small in bitstream.c \n");
  }
  iVar7 = *(int *)(param_1 + 0x43f4);
  *(undefined4 *)(param_1 + 0x43ec) = 0;
  *(int *)(param_1 + 0x43ac) = *(int *)(param_1 + 0x4374) << 3;
  if (0 < iVar7) {
    iVar20 = *(int *)(param_1 + 0x43f8);
    iVar13 = 0;
    do {
      *(undefined4 *)(param_1 + 0x43e8) = 0;
      if (0 < iVar20) {
        iVar7 = 0;
        do {
          lVar14 = (long)iVar13;
          lVar11 = (long)iVar7;
          lVar5 = param_1 + (lVar11 + (long)iVar13 * 2) * 4;
          iVar17 = *(int *)(param_1 + lVar14 * 0x18 + lVar11 * 0xc + 0x3ff8);
          *(long *)(param_1 + 0x4390) =
               param_1 + ((long)(iVar13 * 0x240) + (long)iVar7 * 0x65f + 0x30) * 4;
          iVar20 = *(int *)(lVar5 + 0x4028) + 1;
          iVar18 = *(int *)(lVar5 + 0x3fc8);
          iVar4 = *(int *)(param_1 + (long)iVar20 * 4 + 0x28);
          iVar2 = *(int *)(param_1 + (long)(*(int *)(lVar5 + 0x4038) + 1 + iVar20) * 4 + 0x28);
          iVar20 = iVar18;
          if (iVar4 < iVar18) {
            iVar20 = iVar4;
          }
          *(int *)(param_1 + 0x43a0) = iVar17;
          *(undefined4 *)(param_1 + 0x43a4) = 0;
          *(int *)(param_1 + 0x43a8) = iVar20;
          iVar4 = iVar18;
          if (iVar2 < iVar18) {
            iVar4 = iVar2;
          }
          if (iVar17 != 0) {
            FUN_00112410(param_1);
            iVar7 = *(int *)(param_1 + 0x43e8);
            iVar13 = *(int *)(param_1 + 0x43ec);
            lVar11 = (long)iVar7;
            lVar14 = (long)iVar13;
          }
          iVar17 = *(int *)(param_1 + lVar14 * 0x18 + lVar11 * 0xc + 0x3ffc);
          *(int *)(param_1 + 0x43a0) = iVar17;
          *(int *)(param_1 + 0x43a4) = iVar20;
          *(int *)(param_1 + 0x43a8) = iVar4;
          if (iVar17 != 0) {
            FUN_00112410(param_1);
            iVar7 = *(int *)(param_1 + 0x43e8);
            iVar13 = *(int *)(param_1 + 0x43ec);
            lVar11 = (long)iVar7;
            lVar14 = (long)iVar13;
          }
          iVar20 = *(int *)(param_1 + lVar14 * 0x18 + lVar11 * 0xc + 0x4000);
          *(int *)(param_1 + 0x43a0) = iVar20;
          *(int *)(param_1 + 0x43a4) = iVar4;
          *(int *)(param_1 + 0x43a8) = iVar18;
          if (iVar20 != 0) {
            FUN_00112410(param_1);
            iVar7 = *(int *)(param_1 + 0x43e8);
            iVar13 = *(int *)(param_1 + 0x43ec);
            lVar11 = (long)iVar7;
          }
          lVar5 = param_1 + (lVar11 + (long)iVar13 * 2) * 4;
          uVar8 = *(uint *)(lVar5 + 0x3fc8);
          puVar6 = (uint *)(param_1 +
                           (-(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2) +
                           ((long)iVar7 * 0x65f + (long)(iVar13 * 0x240) + 0x30) * 4);
          *(uint **)(param_1 + 0x4390) = puVar6;
          iVar17 = *(int *)(lVar5 + 0x3fd8) - uVar8;
          iVar20 = iVar17 + 3;
          if (-1 < iVar17) {
            iVar20 = iVar17;
          }
          iVar20 = iVar20 >> 2;
          if (0 < iVar20) {
            uVar8 = *puVar6;
            if (uVar8 == 0) goto LAB_0011335c;
            do {
              uVar8 = uVar8 >> 0x1f;
              iVar18 = 0xc;
              iVar17 = 8;
              while( true ) {
                if (puVar6[1] != 0) {
                  uVar8 = uVar8 * 2 + (uint)((int)puVar6[1] < 0);
                  iVar17 = iVar18;
                }
                if (puVar6[2] != 0) {
                  iVar17 = iVar17 + 2;
                  uVar8 = uVar8 * 2 - ((int)puVar6[2] >> 0x1f);
                }
                if (puVar6[3] != 0) {
                  iVar17 = iVar17 + 1;
                  uVar8 = uVar8 * 2 - ((int)puVar6[3] >> 0x1f);
                }
                *(uint **)(param_1 + 0x4390) = puVar6 + 4;
                lVar5 = (long)(*(int *)(param_1 + (lVar11 + (long)iVar13 * 2 + 0x1010) * 4 + 8) +
                              0x20);
                lVar11 = *(long *)(&AudioMP3ENChlen_Huffman + lVar5 * 8);
                iVar18 = (int)*(short *)(*(long *)(AudioMP3ENCtable_Huffman + lVar5 * 8) +
                                        (long)iVar17 * 2) + uVar8;
                *(int *)(param_1 + 0x4378) = iVar18;
                bVar16 = *(byte *)(lVar11 + iVar17);
                uVar8 = (uint)bVar16;
                *(uint *)(param_1 + 0x437c) = (uint)bVar16;
                *(uint *)(param_1 + 0x43ac) = *(int *)(param_1 + 0x43ac) + (uint)bVar16;
                if (bVar16 != 0) {
                  iVar13 = *(int *)(param_1 + 0x5614);
                  iVar7 = *(int *)(param_1 + 0x5618);
                  uVar15 = *(uint *)(param_1 + 0x561c);
                  do {
                    if (uVar15 == 0) {
                      iVar7 = iVar7 + 1;
                      uVar15 = 8;
                      iVar17 = *(int *)(param_1 + ((long)*(int *)(param_1 + 0x436c) + 0x1018) * 4 +
                                       8);
                      *(int *)(param_1 + 0x5618) = iVar7;
                      *(undefined4 *)(param_1 + 0x561c) = 8;
                      if (iVar17 <= iVar13) {
                        *(int *)(param_1 + 0x5614) = iVar13 - iVar17;
                        memcpy((void *)(param_1 + (long)iVar7 + 0x33b8),
                               (void *)(param_1 + (long)*(int *)(param_1 + 0x436c) * 0x28 + 0x40e8),
                               (long)*(int *)(param_1 + 0x4374));
                        iVar7 = *(int *)(param_1 + 0x4374) + *(int *)(param_1 + 0x5618);
                        *(int *)(param_1 + 0x5618) = iVar7;
                        uVar15 = *(uint *)(param_1 + 0x561c);
                        iVar13 = *(int *)(param_1 + 0x5614) + *(int *)(param_1 + 0x4374) * 8;
                        *(uint *)(param_1 + 0x436c) = *(int *)(param_1 + 0x436c) + 1U & 0xf;
                      }
                      lVar5 = (long)iVar7;
                      bVar16 = 0;
                      *(undefined1 *)(param_1 + lVar5 + 0x33b8) = 0;
                      iVar18 = *(int *)(param_1 + 0x4378);
                      uVar8 = *(uint *)(param_1 + 0x437c);
                    }
                    else {
                      lVar5 = (long)iVar7;
                      bVar16 = *(byte *)(param_1 + lVar5 + 0x33b8);
                    }
                    uVar9 = uVar15;
                    if ((int)uVar8 < (int)uVar15) {
                      uVar9 = uVar8;
                    }
                    uVar8 = uVar8 - uVar9;
                    uVar15 = uVar15 - uVar9;
                    *(uint *)(param_1 + 0x437c) = uVar8;
                    iVar13 = iVar13 + uVar9;
                    *(uint *)(param_1 + 0x561c) = uVar15;
                    *(byte *)(param_1 + lVar5 + 0x33b8) =
                         bVar16 | (byte)((iVar18 >> (uVar8 & 0x1f)) << (ulong)(uVar15 & 0x1f));
                    *(int *)(param_1 + 0x5614) = iVar13;
                  } while (0 < (int)uVar8);
                  iVar7 = *(int *)(param_1 + 0x43e8);
                  iVar13 = *(int *)(param_1 + 0x43ec);
                }
                iVar20 = iVar20 + -1;
                if (iVar20 == 0) goto LAB_00113488;
                puVar6 = *(uint **)(param_1 + 0x4390);
                lVar11 = (long)iVar7;
                uVar8 = *puVar6;
                if (uVar8 != 0) break;
LAB_0011335c:
                uVar8 = 0;
                iVar17 = 0;
                iVar18 = 4;
              }
            } while( true );
          }
LAB_00113488:
          iVar7 = iVar7 + 1;
          iVar20 = *(int *)(param_1 + 0x43f8);
          *(int *)(param_1 + 0x43e8) = iVar7;
        } while (iVar7 < iVar20);
        iVar7 = *(int *)(param_1 + 0x43f4);
      }
      iVar13 = iVar13 + 1;
      *(int *)(param_1 + 0x43ec) = iVar13;
    } while (iVar13 < iVar7);
  }
  iVar7 = *(int *)(param_1 + 0x43e4);
  *(int *)(param_1 + 0x4380) = iVar7;
  if (*(int *)(param_1 + 0x43d4) < iVar7) {
    *(int *)(param_1 + 0x43d4) = iVar7;
  }
  if (0 < iVar7) {
    iVar13 = *(int *)(param_1 + 0x5614);
    iVar7 = *(int *)(param_1 + 0x5618);
    uVar15 = *(uint *)(param_1 + 0x561c);
    uVar8 = *(uint *)(param_1 + 0x4370);
    do {
      uVar9 = 1;
      *(uint *)(param_1 + 0x4378) = uVar8;
      *(undefined4 *)(param_1 + 0x437c) = 1;
      do {
        if (uVar15 == 0) {
          iVar7 = iVar7 + 1;
          uVar15 = 8;
          iVar20 = *(int *)(param_1 + ((long)*(int *)(param_1 + 0x436c) + 0x1018) * 4 + 8);
          *(int *)(param_1 + 0x5618) = iVar7;
          *(undefined4 *)(param_1 + 0x561c) = 8;
          if (iVar20 <= iVar13) {
            *(int *)(param_1 + 0x5614) = iVar13 - iVar20;
            memcpy((void *)(param_1 + (long)iVar7 + 0x33b8),
                   (void *)(param_1 + (long)*(int *)(param_1 + 0x436c) * 0x28 + 0x40e8),
                   (long)*(int *)(param_1 + 0x4374));
            iVar7 = *(int *)(param_1 + 0x4374) + *(int *)(param_1 + 0x5618);
            *(int *)(param_1 + 0x5618) = iVar7;
            uVar15 = *(uint *)(param_1 + 0x561c);
            iVar13 = *(int *)(param_1 + 0x5614) + *(int *)(param_1 + 0x4374) * 8;
            *(uint *)(param_1 + 0x436c) = *(int *)(param_1 + 0x436c) + 1U & 0xf;
          }
          lVar5 = (long)iVar7;
          bVar16 = 0;
          *(undefined1 *)(param_1 + lVar5 + 0x33b8) = 0;
          uVar8 = *(uint *)(param_1 + 0x4378);
          uVar9 = *(uint *)(param_1 + 0x437c);
        }
        else {
          lVar5 = (long)iVar7;
          bVar16 = *(byte *)(param_1 + lVar5 + 0x33b8);
        }
        uVar3 = uVar15;
        if ((int)uVar9 < (int)uVar15) {
          uVar3 = uVar9;
        }
        uVar9 = uVar9 - uVar3;
        uVar15 = uVar15 - uVar3;
        *(uint *)(param_1 + 0x437c) = uVar9;
        iVar13 = iVar13 + uVar3;
        *(uint *)(param_1 + 0x561c) = uVar15;
        *(byte *)(param_1 + lVar5 + 0x33b8) =
             bVar16 | (byte)(((int)uVar8 >> (uVar9 & 0x1f)) << (ulong)(uVar15 & 0x1f));
        *(int *)(param_1 + 0x5614) = iVar13;
      } while (0 < (int)uVar9);
      uVar8 = *(uint *)(param_1 + 0x4370) ^ 1;
      *(uint *)(param_1 + 0x4370) = uVar8;
      iVar20 = *(int *)(param_1 + 0x4380) + -1;
      *(int *)(param_1 + 0x4380) = iVar20;
    } while (0 < iVar20);
    iVar7 = *(int *)(param_1 + 0x43e4);
  }
  iVar7 = *(int *)(param_1 + 0x43ac) + iVar7;
  iVar20 = *(int *)(param_1 + 0x4388) - iVar7;
  iVar13 = iVar20 + 7;
  if (-1 < iVar20) {
    iVar13 = iVar20;
  }
  *(int *)(param_1 + 0x43ac) = iVar7;
  iVar7 = *(int *)(param_1 + 0x43e0) + (iVar13 >> 3);
  *(int *)(param_1 + 0x43e0) = iVar7;
  if (iVar7 * 8 != *(int *)(param_1 + 0x43d0)) {
    lame_errorf(
               "bit reservoir error: \nl3_side->main_data_begin: %i \nResvoir size:             %i \nresv drain (post)         %i \nresv drain (pre)          %i \nheader and sideinfo:      %i \ndata bits:                %i \ntotal bits:               %i (remainder: %i) \nbitsperframe:             %i \n"
               );
    *(int *)(param_1 + 0x43d0) = *(int *)(param_1 + 0x43e0) << 3;
  }
  uVar8 = *(uint *)(param_1 + 0x5614);
  if ((uVar8 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("totbit_Bit_stream % 8 == 0","Source/bitstream.c",0x1e1,"format_bitstream");
  }
  if (1000000000 < (int)uVar8) {
    uVar12 = -(param_1 + 0x4068U >> 2);
    uVar15 = (uint)uVar12 & 3;
    if ((uVar12 & 3) == 0) {
      uVar9 = 0;
      iVar13 = 0x10;
      iVar7 = 0x10;
      iVar20 = 0x10;
      uVar12 = 0;
      iVar17 = 4;
    }
    else {
      *(uint *)(param_1 + 0x4068) = *(int *)(param_1 + 0x4068) - uVar8;
      uVar9 = uVar15;
      if (uVar15 == 1) {
        iVar13 = 0xf;
      }
      else {
        *(uint *)(param_1 + 0x406c) = *(int *)(param_1 + 0x406c) - uVar8;
        if (uVar15 == 3) {
          iVar13 = 0xd;
          *(uint *)(param_1 + 0x4070) = *(int *)(param_1 + 0x4070) - uVar8;
        }
        else {
          iVar13 = 0xe;
          uVar9 = 2;
        }
      }
      uVar12 = (ulong)uVar15;
      iVar7 = 0x10 - uVar15;
      iVar17 = 3;
      iVar20 = 0xc;
    }
    lVar11 = (uVar12 + 0x101a) * 4;
    lVar5 = param_1 + lVar11;
    uVar23 = ((undefined8 *)(param_1 + lVar11))[1];
    uVar22 = *(undefined8 *)(param_1 + lVar11);
    ((undefined8 *)(param_1 + lVar11))[1] =
         CONCAT44((int)((ulong)uVar23 >> 0x20) - uVar8,(int)uVar23 - uVar8);
    *(undefined8 *)(param_1 + lVar11) =
         CONCAT44((int)((ulong)uVar22 >> 0x20) - uVar8,(int)uVar22 - uVar8);
    *(ulong *)(lVar5 + 0x18) =
         CONCAT44((int)((ulong)*(undefined8 *)(lVar5 + 0x18) >> 0x20) - uVar8,
                  (int)*(undefined8 *)(lVar5 + 0x18) - uVar8);
    *(ulong *)(lVar5 + 0x10) =
         CONCAT44((int)((ulong)*(undefined8 *)(lVar5 + 0x10) >> 0x20) - uVar8,
                  (int)*(undefined8 *)(lVar5 + 0x10) - uVar8);
    *(ulong *)(lVar5 + 0x28) =
         CONCAT44((int)((ulong)*(undefined8 *)(lVar5 + 0x28) >> 0x20) - uVar8,
                  (int)*(undefined8 *)(lVar5 + 0x28) - uVar8);
    *(ulong *)(lVar5 + 0x20) =
         CONCAT44((int)((ulong)*(undefined8 *)(lVar5 + 0x20) >> 0x20) - uVar8,
                  (int)*(undefined8 *)(lVar5 + 0x20) - uVar8);
    if (iVar17 == 4) {
      *(ulong *)(lVar5 + 0x38) =
           CONCAT44((int)((ulong)*(undefined8 *)(lVar5 + 0x38) >> 0x20) - uVar8,
                    (int)*(undefined8 *)(lVar5 + 0x38) - uVar8);
      *(ulong *)(lVar5 + 0x30) =
           CONCAT44((int)((ulong)*(undefined8 *)(lVar5 + 0x30) >> 0x20) - uVar8,
                    (int)*(undefined8 *)(lVar5 + 0x30) - uVar8);
    }
    iVar17 = iVar20 + uVar9;
    if (iVar20 != iVar7) {
      lVar5 = param_1 + (long)iVar17 * 4;
      *(uint *)(lVar5 + 0x4068) = *(int *)(lVar5 + 0x4068) - uVar8;
      if (iVar13 - iVar20 != 1) {
        lVar5 = param_1 + (long)(iVar17 + 1) * 4;
        *(uint *)(lVar5 + 0x4068) = *(int *)(lVar5 + 0x4068) - uVar8;
        if (iVar13 - iVar20 != 2) {
          lVar5 = param_1 + (long)(iVar17 + 2) * 4;
          *(uint *)(lVar5 + 0x4068) = *(int *)(lVar5 + 0x4068) - uVar8;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x5614) = 0;
  }
  return;
}

