// 功能：功能未能确认；可见对 AudioALACSwap32NtoB、AudioALACSwap32BtoN 的调用。
// rea decompile_all
// name: AudioALACdyn_comp
// address: 0x1026c0
// body: available
// range: 0x1026c0-0x102a6b inclusive
// range: 0x102a70-0x102b1b inclusive
// range: 0x102b20-0x102b3b inclusive
// range: 0x102b40-0x102ba3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioALACdyn_comp(uint *param_1,uint *param_2,long *param_3,uint param_4,int param_5,int *param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int local_4;
  
  uVar5 = param_1[7];
  uVar20 = param_1[6];
  *param_6 = 0;
  if (0x1f < param_5 - 1U) {
    return 0xffffffce;
  }
  uVar18 = -(ulong)(uVar20 - uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar20 - uVar5) << 2;
  uVar25 = 0;
  uVar24 = param_1[1];
  uVar3 = param_1[2];
  uVar6 = *(uint *)(param_3 + 2);
  iVar23 = 0;
  lVar22 = *param_3;
  *param_1 = uVar24;
  uVar2 = param_1[3];
  uVar4 = param_1[4];
  local_4 = 0;
  uVar20 = uVar6;
  if (param_4 != 0) {
    do {
      lVar16 = 0;
      uVar19 = 0x80000000;
      do {
        uVar9 = uVar19 & (long)(int)((uVar24 >> 9) + 3);
        uVar19 = uVar19 >> 1;
        if (uVar9 != 0) {
          uVar11 = 0x1f - (int)lVar16;
          goto LAB_001027b0;
        }
        lVar16 = lVar16 + 1;
      } while (lVar16 != 0x20);
      uVar11 = 0xffffffff;
LAB_001027b0:
      puVar1 = param_2 + 1;
      iVar23 = iVar23 + 1;
      uVar17 = uVar2;
      if (uVar11 < uVar2) {
        uVar17 = uVar11;
      }
      uVar11 = (int)*param_2 >> 0x1f;
      uVar15 = (1 << (ulong)(uVar17 & 0x1f)) - 1;
      uVar11 = ((*param_2 ^ uVar11) * 2 - uVar11) - local_4;
      uVar10 = 0;
      if (uVar15 != 0) {
        uVar10 = uVar11 / uVar15;
      }
      if (uVar10 < 9) {
        iVar21 = uVar11 - uVar15 * uVar10;
        uVar15 = (uint)(iVar21 == 0);
        uVar17 = (uVar10 - uVar15) + uVar17 + 1;
        if (0x19 < uVar17) goto LAB_00102a70;
        uVar7 = uVar20 >> 3;
        uVar12 = AudioALACSwap32NtoB(*(undefined4 *)(lVar22 + (ulong)uVar7));
        uVar14 = uVar20 & 7;
        uVar20 = uVar20 + uVar17;
        uVar14 = (0x20 - uVar14) - uVar17;
        uVar13 = AudioALACSwap32BtoN(((((1 << (ulong)(uVar10 & 0x1f)) + -1 <<
                                       (ulong)(uVar17 - uVar10 & 0x1f)) - uVar15) + iVar21 + 1 <<
                                      (ulong)(uVar14 & 0x1f) ^ uVar12) &
                                     (0xffffffffU >> (ulong)(0x20 - uVar17 & 0x1f)) <<
                                     (ulong)(uVar14 & 0x1f) ^ uVar12);
        *(undefined4 *)(lVar22 + (ulong)uVar7) = uVar13;
      }
      else {
LAB_00102a70:
        uVar15 = AudioALACSwap32NtoB(*(undefined4 *)(lVar22 + (ulong)(uVar20 >> 3)));
        uVar17 = uVar20 + 9;
        uVar10 = uVar17 >> 3;
        uVar13 = AudioALACSwap32BtoN(0x1ff << (ulong)(0x17 - (uVar20 & 7) & 0x1f) &
                                     (uVar15 ^ 0xffffffff) ^ uVar15);
        *(undefined4 *)(lVar22 + (ulong)(uVar20 >> 3)) = uVar13;
        uVar20 = (0x20U - param_5) - (uVar17 & 7);
        uVar15 = AudioALACSwap32NtoB(*(undefined4 *)(lVar22 + (ulong)uVar10));
        if ((int)uVar20 < 0) {
          *(char *)(lVar22 + (ulong)uVar10 + 4) = (char)(uVar11 << (ulong)(uVar20 + 8 & 0x1f));
          uVar15 = uVar15 & (0xffffffffU >> (ulong)(-uVar20 & 0x1f) ^ 0xffffffff) |
                   uVar11 >> (ulong)(-uVar20 & 0x1f);
        }
        else {
          uVar15 = (uVar11 << (ulong)(uVar20 & 0x1f) ^ uVar15) &
                   (0xffffffffU >> (ulong)(0x20U - param_5 & 0x1f)) << (ulong)(uVar20 & 0x1f) ^
                   uVar15;
        }
        uVar20 = param_5 + uVar17;
        uVar13 = AudioALACSwap32BtoN(uVar15);
        *(undefined4 *)(lVar22 + (ulong)uVar10) = uVar13;
      }
      uVar17 = uVar25 + 1;
      param_2 = puVar1;
      if ((int)uVar5 <= iVar23) {
        iVar23 = 0;
        param_2 = (uint *)((long)puVar1 + uVar18);
      }
      if (uVar11 < 0x10000) {
        if (param_4 < uVar17) {
          return 0xffffffce;
        }
        uVar24 = (uVar24 - (uVar24 * uVar3 >> 9)) + (local_4 + uVar11) * uVar3;
        if (0x1ff < uVar24 * 4 || param_4 <= uVar17) goto LAB_00102b14;
        if (*param_2 == 0) {
          do {
            iVar23 = iVar23 + 1;
            iVar21 = uVar17 - uVar25;
            param_2 = param_2 + 1;
            uVar17 = uVar17 + 1;
            if ((int)uVar5 <= iVar23) {
              param_2 = (uint *)((long)param_2 + uVar18);
              iVar23 = 0;
            }
            if (uVar17 == uVar25 + 0x10000) {
              iVar21 = 0xffff;
              local_4 = 0;
              goto LAB_00102930;
            }
          } while ((uVar17 < param_4) && (*param_2 == 0));
          local_4 = 1;
        }
        else {
          iVar21 = 0;
          local_4 = 1;
        }
LAB_00102930:
        lVar16 = 0;
        uVar19 = 0x80000000;
        do {
          uVar9 = uVar19 & (long)(int)uVar24;
          uVar19 = uVar19 >> 1;
          if (uVar9 != 0) break;
          lVar16 = lVar16 + 1;
        } while (lVar16 != 0x20);
        uVar24 = ((uVar24 + 0x10 >> 6) - 0x18) + (int)lVar16;
        uVar25 = (1 << (ulong)(uVar24 & 0x1f)) - 1U & uVar4;
        uVar11 = 0;
        if (uVar25 != 0) {
          uVar11 = iVar21 / (int)uVar25;
        }
        if (uVar11 < 9) {
          iVar8 = iVar21 - uVar11 * uVar25;
          uVar15 = (uint)(iVar8 == 0);
          uVar25 = (uVar11 - uVar15) + uVar24 + 1;
          if (0x19 < uVar25) goto LAB_00102b28;
          iVar21 = (((1 << (ulong)(uVar11 & 0x1f)) + -1 << (ulong)(uVar25 - uVar11 & 0x1f)) - uVar15
                   ) + iVar8 + 1;
          uVar11 = 0xffffffff >> (ulong)(0x20 - uVar25 & 0x1f);
        }
        else {
LAB_00102b28:
          uVar11 = 0x1ffffff;
          iVar21 = iVar21 + 0x1ff0000;
          uVar25 = 0x19;
        }
        uVar10 = uVar20 >> 3;
        uVar24 = 0;
        uVar14 = AudioALACSwap32NtoB(*(undefined4 *)(lVar22 + (ulong)uVar10));
        uVar15 = uVar20 & 7;
        uVar20 = uVar20 + uVar25;
        uVar25 = (0x20 - uVar15) - uVar25;
        uVar13 = AudioALACSwap32BtoN((iVar21 << (ulong)(uVar25 & 0x1f) ^ uVar14) &
                                     uVar11 << (ulong)(uVar25 & 0x1f) ^ uVar14);
        *(undefined4 *)(lVar22 + (ulong)uVar10) = uVar13;
        uVar25 = uVar17;
      }
      else {
        if (param_4 < uVar17) {
          return 0xffffffce;
        }
        uVar24 = 0xffff;
LAB_00102b14:
        local_4 = 0;
        uVar25 = uVar17;
      }
    } while (uVar25 < param_4);
  }
  *param_6 = uVar20 - uVar6;
  AudioALACBitBufferAdvance(param_3,uVar20 - uVar6);
  return 0;
}

