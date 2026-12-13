// 功能：功能未能确认；可见对 AudioALACBitBufferAdvance 的调用。
// rea decompile_all
// name: AudioALACdyn_decomp
// address: 0x1022f8
// body: available
// range: 0x1022f8-0x1023a3 inclusive
// range: 0x1023a8-0x1023eb inclusive
// range: 0x1023f0-0x1024fb inclusive
// range: 0x102500-0x102643 inclusive
// range: 0x102648-0x1026bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioALACdyn_decomp(long param_1,ulong *param_2,int *param_3,uint param_4,uint param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  int *piVar14;
  int *piVar13;
  uint uVar15;
  long lVar16;
  int *piVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 uVar23;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_1 + 0x10);
  if ((param_2 != (ulong *)0x0 && param_6 != (int *)0x0) && param_3 != (int *)0x0) {
    uVar22 = *param_2;
    uVar21 = 0;
    *param_6 = 0;
    uVar2 = (uint)param_2[2];
    iVar4 = *(int *)((long)param_2 + 0x14);
    uVar20 = 0;
    uVar19 = (ulong)*(uint *)(param_1 + 4);
    uVar18 = uVar2;
    if (param_4 != 0) {
      do {
        if ((uint)(iVar4 * 8) <= uVar18) {
LAB_00102668:
          uVar23 = 0xffffffce;
          goto LAB_0010266c;
        }
        lVar16 = 0;
        uVar11 = 0x80000000;
        do {
          uVar7 = uVar11 & (long)((int)(uVar19 >> 9) + 3);
          uVar11 = uVar11 >> 1;
          if (uVar7 != 0) {
            uVar15 = 0x1f - (int)lVar16;
            goto LAB_001023c4;
          }
          lVar16 = lVar16 + 1;
        } while (lVar16 != 0x20);
        uVar15 = 0xffffffff;
LAB_001023c4:
        lVar16 = 0;
        uVar11 = 0x80000000;
        uVar6 = *(uint *)(uVar22 + (uVar18 >> 3));
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar6 = (uVar6 >> 0x10 | uVar6 << 0x10) << (ulong)(uVar18 & 7);
        do {
          uVar7 = uVar11 & (long)(int)~uVar6;
          uVar11 = uVar11 >> 1;
          if (uVar7 != 0) {
            uVar8 = (uint)lVar16;
            if (lVar16 < 9) {
              uVar10 = uVar3;
              if (uVar15 < uVar3) {
                uVar10 = uVar15;
              }
              uVar18 = uVar18 + 1 + uVar8;
              if (uVar10 != 1) {
                uVar18 = uVar18 + uVar10;
                uVar15 = (uVar6 << (ulong)(uVar8 + 1 & 0x1f)) >> (ulong)(0x20 - uVar10 & 0x1f);
                uVar8 = uVar8 * ((1 << (ulong)(uVar10 & 0x1f)) + -1);
                if (uVar15 < 2) {
                  uVar18 = uVar18 - 1;
                }
                else {
                  uVar8 = (uVar8 - 1) + uVar15;
                }
              }
              goto LAB_0010245c;
            }
            break;
          }
          lVar16 = lVar16 + 1;
        } while (lVar16 != 0x20);
        uVar15 = uVar18 + 9;
        uVar6 = uVar18 + 0x10;
        if (-1 < (int)uVar15) {
          uVar6 = uVar15;
        }
        uVar15 = uVar15 & 7;
        uVar8 = *(uint *)(uVar22 + (uint)((int)uVar6 >> 3));
        uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
        uVar10 = uVar8 >> 0x10 | uVar8 << 0x10;
        if ((int)(param_5 + uVar15) < 0x21) {
          uVar10 = uVar10 >> (ulong)((0x20 - param_5) - uVar15 & 0x1f);
        }
        else {
          uVar10 = (uint)(*(byte *)(uVar22 + (((int)uVar6 >> 3) + 4)) >>
                         (ulong)(0x28 - (param_5 + uVar15) & 0x1f)) |
                   (uVar10 << (ulong)uVar15) >> (ulong)(0x20 - param_5 & 0x1f);
        }
        uVar8 = uVar10 & ~(uint)(0xffffffffL << ((ulong)param_5 & 0x3f));
        if (param_5 == 0x20) {
          uVar8 = uVar10;
        }
        uVar18 = uVar18 + param_5 + 9;
LAB_0010245c:
        uVar20 = uVar20 + uVar8;
        piVar17 = param_3 + 1;
        uVar21 = uVar21 + 1;
        *param_3 = (uVar20 + 1 >> 1) * (-(uVar20 & 1) | 1);
        if (uVar8 < 0x10000) {
          uVar20 = ((int)uVar19 - ((uint)((int)uVar19 * iVar1) >> 9)) + iVar1 * uVar20;
          uVar19 = (ulong)uVar20;
          if (uVar20 * 4 < 0x200 && uVar21 < param_4) {
            lVar16 = 0;
            uVar19 = 0x80000000;
            do {
              uVar11 = uVar19 & (long)(int)uVar20;
              uVar19 = uVar19 >> 1;
              if (uVar11 != 0) break;
              lVar16 = lVar16 + 1;
            } while (lVar16 != 0x20);
            uVar19 = 0x80000000;
            uVar15 = *(uint *)(uVar22 + (uVar18 >> 3));
            uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
            uVar15 = (uVar15 >> 0x10 | uVar15 << 0x10) << (ulong)(uVar18 & 7);
            lVar12 = 0;
            do {
              uVar11 = uVar19 & (long)(int)~uVar15;
              uVar19 = uVar19 >> 1;
              if (uVar11 != 0) {
                uVar20 = ((uVar20 + 0x10 >> 6) - 0x18) + (int)lVar16;
                iVar9 = (int)lVar12;
                if (lVar12 < 9) {
                  uVar18 = uVar20 + iVar9 + uVar18 + 1;
                  uVar15 = (uVar15 << (ulong)(iVar9 + 1U & 0x1f)) >> (ulong)(0x20 - uVar20 & 0x1f);
                  uVar20 = ((1 << (ulong)(uVar20 & 0x1f)) - 1U & uVar5) * iVar9;
                  uVar6 = uVar15 + (uVar20 - 1);
                  if (uVar15 < 2) {
                    uVar18 = uVar18 - 1;
                    uVar6 = uVar20;
                  }
                  goto joined_r0x00102578;
                }
                break;
              }
              lVar12 = lVar12 + 1;
            } while (lVar12 != 0x20);
            uVar18 = uVar18 + 0x19;
            uVar6 = uVar15 >> 7 & 0xffff;
joined_r0x00102578:
            if (param_4 < uVar21 + uVar6) goto LAB_00102668;
            if (uVar6 != 0) {
              piVar13 = piVar17;
              do {
                piVar14 = piVar13 + 1;
                *piVar13 = 0;
                piVar13 = piVar14;
              } while (piVar14 != param_3 + (ulong)(uVar6 - 1) + 2);
              piVar17 = piVar17 + (ulong)(uVar6 - 1) + 1;
              uVar21 = uVar21 + uVar6;
            }
            uVar20 = (uint)(uVar6 < 0xffff);
            uVar19 = 0;
          }
          else {
            uVar20 = 0;
          }
        }
        else {
          uVar19 = 0xffff;
          uVar20 = 0;
        }
        param_3 = piVar17;
      } while (uVar21 < param_4);
    }
    uVar23 = 0;
LAB_0010266c:
    *param_6 = uVar18 - uVar2;
    AudioALACBitBufferAdvance(param_2,uVar18 - uVar2);
    if (*param_2 <= param_2[1]) {
      return uVar23;
    }
  }
  return 0xffffffce;
}

