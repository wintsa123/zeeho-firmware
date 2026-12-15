// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001c3a2c
// address: 0x1c3a2c
// body: available
// range: 0x1c3a2c-0x1c3ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c3ae8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c3a2c(long param_1,short param_2,short param_3,char param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  ushort uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  
  iVar17 = (int)param_5;
  sVar8 = FUN_001f5970((param_2 - iVar17) * 2 + 1,3);
  iVar6 = (int)(short)((param_5 - param_3) + sVar8);
  iVar3 = iVar17 - param_3;
  if (iVar3 < iVar6) {
    iVar3 = iVar6;
  }
  FUN_001f5970((short)iVar3 * 3 + 1,2);
  uVar9 = FUN_001f5970(param_2 * 2 + 1,3);
  iVar6 = (int)(short)uVar9;
  if (0x7f < uVar9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/legacy/digital_agc.c"
                  ,0x6f,"WebRtcAgc_CalculateGainTable");
  }
  sVar8 = FUN_001f5970(iVar17 << 0xd,0x6054);
  sVar10 = FUN_001f5970(1,3);
  uVar9 = *(ushort *)(&DAT_00218b60 + (long)iVar6 * 2);
  uVar7 = (uint)uVar9 * 0x14;
  iVar17 = 0;
  while (iVar17 < 0x20) {
    iVar11 = FUN_001f5958((-(iVar17 - 1U >> 0xe & 1) & 0xffff0000 | (iVar17 - 1U) * 2 & 0xfffe) *
                          0xc0a9 + 1,3);
    iVar11 = iVar6 * 0x4000 - iVar11;
    uVar16 = (long)iVar11 >> 0x3f;
    uVar16 = ((long)iVar11 ^ uVar16) - uVar16;
    uVar15 = (uint)uVar16;
    uVar14 = (uint)(uVar16 >> 0xe) & 0xffff;
    uVar14 = (uint)*(ushort *)(&DAT_00218b60 + (long)(int)uVar14 * 2) * 0x4000 +
             ((uint)*(ushort *)(&DAT_00218b60 + (long)(int)(uVar14 + 1) * 2) -
              (uint)*(ushort *)(&DAT_00218b60 + (long)(int)uVar14 * 2) & 0xffff) * (uVar15 & 0x3fff)
    ;
    uVar13 = uVar14 >> 8;
    if (iVar11 < 0) {
      if (uVar15 == 0) {
        uVar13 = 0;
      }
      else {
        if ((uVar16 & 0xffff0000) == 0) {
          uVar13 = 0x10;
        }
        else {
          uVar13 = 0;
        }
        if ((uVar15 << uVar13 & 0xff000000) == 0) {
          uVar13 = (uint)(short)((short)uVar13 + 8);
        }
        if ((uVar15 << uVar13 & 0xf0000000) == 0) {
          uVar13 = (uint)(short)((short)uVar13 + 4);
        }
        if ((uVar15 << uVar13 & 0xc0000000) == 0) {
          uVar13 = (uint)(short)((short)uVar13 + 2);
        }
        if (-1 < (int)(uVar15 << uVar13)) {
          uVar13 = (uint)(short)((short)uVar13 + 1);
        }
      }
      if (uVar13 < 0xf) {
        uVar15 = (uVar15 >> (ulong)(0xf - uVar13 & 0x1f)) * 0x5c55;
        if (uVar13 < 9) {
          uVar13 = 9 - uVar13;
          uVar14 = uVar14 >> (ulong)(uVar13 & 0x1f);
        }
        else {
          uVar15 = uVar15 >> (ulong)(uVar13 - 9 & 0x1f);
          uVar13 = 0;
        }
      }
      else {
        uVar15 = uVar15 * 0x5c55 >> 6;
        uVar13 = 0;
      }
      if (uVar15 < uVar14) {
        uVar13 = uVar14 - uVar15 >> (ulong)(8 - uVar13 & 0x1f);
      }
      else {
        uVar13 = 0;
      }
    }
    uVar14 = (int)(short)iVar3 * (uint)uVar9 * 0x40 - iVar6 * uVar13;
    if ((int)uVar7 >> 8 < (int)uVar14) {
      if (uVar14 == 0) {
        uVar13 = 0;
      }
      else {
        if ((int)uVar14 < 0) {
          uVar15 = ~uVar14;
        }
        else {
          uVar15 = uVar14;
        }
        if ((uVar15 & 0xffff8000) == 0) {
          uVar13 = 0x10;
        }
        else {
          uVar13 = 0;
        }
        if ((uVar15 << uVar13 & 0xff800000) == 0) {
          uVar13 = (uint)(short)((short)uVar13 + 8);
        }
        if ((uVar15 << uVar13 & 0xf8000000) == 0) {
          uVar13 = (uint)(short)((short)uVar13 + 4);
        }
        if ((uVar15 << uVar13 & 0xe0000000) == 0) {
          uVar13 = (uint)(short)((short)uVar13 + 2);
        }
        if ((uVar15 << uVar13 & 0xc0000000) == 0) {
          uVar13 = (uint)(short)((short)uVar13 + 1);
        }
      }
    }
    else {
      if (uVar7 == 0) {
        iVar11 = 0;
      }
      else {
        if ((uVar7 & 0xffff8000) == 0) {
          iVar11 = 0x10;
        }
        else {
          iVar11 = 0;
        }
        if ((uVar7 << iVar11 & 0xff800000) == 0) {
          iVar11 = (int)(short)((short)iVar11 + 8);
        }
        if ((uVar7 << iVar11 & 0xf8000000) == 0) {
          iVar11 = (int)(short)((short)iVar11 + 4);
        }
        if ((uVar7 << iVar11 & 0xe0000000) == 0) {
          iVar11 = (int)(short)((short)iVar11 + 2);
        }
        if ((uVar7 << iVar11 & 0xc0000000) == 0) {
          iVar11 = (int)(short)((short)iVar11 + 1);
        }
      }
      uVar13 = iVar11 + 8;
    }
    iVar11 = uVar14 << (ulong)(uVar13 & 0x1f);
    if ((int)(uVar13 - 8) < 0) {
      iVar2 = (int)uVar7 >> (8 - uVar13 & 0x1f);
    }
    else {
      iVar2 = uVar7 << (ulong)(uVar13 - 8 & 0x1f);
    }
    if (iVar11 < 0) {
      iVar1 = -(iVar2 / 2);
    }
    else {
      iVar1 = iVar2 / 2;
    }
    iVar12 = 0;
    if (iVar2 != 0) {
      iVar12 = (iVar11 + iVar1) / iVar2;
    }
    sVar5 = (short)iVar17;
    if (param_4 != '\0' && iVar17 < (short)(sVar8 + 2)) {
      iVar12 = FUN_001f5958((short)(sVar5 + -1) * 0xc0a9 + ((int)param_3 + (int)sVar10) * -0x4000 +
                            10,0x14);
    }
    if (iVar12 < 0x9859) {
      iVar17 = iVar12 * 0xd49a + 0x2000 >> 0xe;
    }
    else {
      iVar17 = (iVar12 >> 1) * 0xd49a + 0x1000 >> 0xd;
    }
    uVar14 = iVar17 + 0x40000;
    if ((int)uVar14 < 1) {
      *(undefined4 *)(param_1 + (long)sVar5 * 4) = 0;
    }
    else {
      if ((uVar14 >> 0xd & 1) == 0) {
        uVar13 = (int)((uVar14 & 0x3fff) * 0x1921) >> 0xd;
      }
      else {
        uVar13 = 0x4000 - ((int)((0x4000 - (uVar14 & 0x3fff)) * 0x26df) >> 0xd);
      }
      uVar15 = (int)uVar14 >> 0xe & 0xffff;
      uVar4 = uVar15 - 0xe;
      if ((int)uVar4 < 0) {
        iVar17 = (int)(uVar13 & 0xffff) >> (0xe - uVar15 & 0x1f);
      }
      else {
        iVar17 = (uVar13 & 0xffff) << (ulong)(uVar4 & 0x1f);
      }
      *(int *)(param_1 + (long)sVar5 * 4) = (1 << (ulong)((int)uVar14 >> 0xe & 0x1f)) + iVar17;
    }
    iVar17 = (int)(short)(sVar5 + 1);
  }
  return 0;
}

