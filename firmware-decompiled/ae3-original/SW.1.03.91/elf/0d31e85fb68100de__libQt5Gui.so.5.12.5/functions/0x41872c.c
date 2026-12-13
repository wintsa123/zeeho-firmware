// 功能：功能未能确认；根据 iVar10 分派处理分支。
// rea decompile_all
// name: FUN_0041872c
// address: 0x41872c
// body: available
// range: 0x41872c-0x418cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041872c(uint *param_1,long param_2,long param_3,ulong param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ushort *puVar16;
  int iVar17;
  uint extraout_w11;
  int extraout_w12;
  long lVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_28;
  int local_24;
  int local_20;
  int iStack_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  lVar11 = *(long *)(param_3 + 0xc0);
  param_4 = param_4 & 0xffffffff;
  do {
    uVar12 = (uint)param_4;
    if (param_5 <= uVar12) {
      return;
    }
    lVar22 = param_4 * 0x14;
    if ((0x1c00U >> (ulong)(*(ushort *)(lVar11 + lVar22 + 0x10) & 0x1f) & 1) == 0) {
      uVar19 = uVar12 + 1;
      lVar18 = (ulong)uVar19 * 0x14;
      puVar16 = (ushort *)(lVar11 + lVar18 + 0x10);
      uVar20 = uVar19;
      while ((param_5 != uVar20 && ((0x1c00U >> (ulong)(*puVar16 & 0x1f) & 1) != 0))) {
        uVar20 = uVar20 + 1;
        puVar16 = puVar16 + 10;
      }
      if (1 < uVar20 - uVar12) {
        FUN_003f5074(param_3,param_4,uVar20);
      }
      iVar7 = FUN_003fab14(param_2,*(undefined4 *)(*(long *)(param_3 + 0xc0) + lVar22),&local_20);
      lVar14 = *(long *)(param_3 + 0xc0);
      if (iVar7 == 0) {
        lVar18 = lVar14 + lVar18;
        for (; uVar19 < uVar20; uVar19 = uVar19 + 1) {
          if ((*(ushort *)(lVar18 + 0x10) & 0x1f) == 0xc) {
            *(undefined4 *)(*(long *)(param_3 + 0xd0) + (lVar18 - lVar14)) = 0;
            *(undefined4 *)(*(long *)(param_3 + 0xd0) + (lVar18 - lVar14) + 4) = 0;
          }
          lVar18 = lVar18 + 0x14;
        }
      }
      else {
        lVar1 = *(long *)(param_3 + 0xd0) + lVar22;
        local_24 = local_20 + *(int *)(lVar1 + 8);
        iVar7 = iStack_1c + *(int *)(lVar1 + 0xc);
        bVar4 = *(byte *)(lVar14 + lVar22 + 0xe);
        iVar3 = (int)(uint)bVar4 >> 5;
        if ((*(ushort *)(lVar14 + lVar22 + 0xc) >> 2 & 1) == 0) {
          uVar12 = 1;
        }
        else {
          uVar12 = bVar4 & 0xf;
          if ((bVar4 & 0x10) == 0) {
            uVar12 = 1;
          }
        }
        if ((*(uint *)(param_3 + 0x88) & 0xfffffffd) == 4) {
          iVar21 = -*(int *)(*(long *)(param_3 + 0xd0) + lVar22);
          iVar23 = -*(int *)(lVar1 + 4);
        }
        else {
          iVar23 = 0;
          iVar21 = 0;
        }
        local_38 = local_18;
        uVar9 = 0;
        local_3c = local_14;
        lVar18 = lVar14 + lVar18;
        local_34 = local_18;
        iVar24 = local_14;
        local_28 = iVar7;
        local_20 = local_24;
        iStack_1c = iVar7;
        iVar17 = local_24;
        for (; uVar19 < uVar20; uVar19 = uVar19 + 1) {
          lVar22 = lVar18 - lVar14;
          iVar8 = FUN_0041870c(lVar18);
          uVar6 = local_18;
          iVar10 = local_20;
          if (iVar8 == 0) {
            iVar8 = *(int *)(*(long *)(param_3 + 0xd0) + lVar22);
            iVar10 = *(int *)(*(long *)(param_3 + 0xd0) + lVar22 + 4);
            if ((*(uint *)(param_3 + 0x88) & 0xfffffffd) == 4) {
              iVar21 = iVar21 - iVar8;
              iVar23 = iVar23 - iVar10;
            }
            else {
              iVar21 = iVar21 + iVar8;
              iVar23 = iVar23 + iVar10;
            }
          }
          else {
            if (1 < uVar12) {
              bVar4 = *(byte *)(lVar18 + 0xe);
              uVar2 = bVar4 & 0xf;
              if ((bVar4 & 0x10) != 0) {
                uVar2 = 0;
              }
              if ((iVar3 == 0 || iVar3 != (int)(uint)bVar4 >> 5) ||
                 (uVar2 = uVar2 - 1, uVar12 <= uVar2)) {
                uVar2 = uVar12 - 1;
              }
              if (extraout_w11 != uVar2) {
                local_28 = iStack_1c;
                local_3c = local_14;
                if ((uVar9 == 0) && (uVar9 = *param_1, (uVar9 & 0xfffffffe) != 4)) {
                  uVar9 = FUN_003f73cc(param_1[1]);
                }
                if (uVar9 != 4) {
                  uVar2 = (uVar12 - 1) - uVar2;
                }
                uVar5 = 0;
                if (uVar12 != 0) {
                  uVar5 = (uVar2 * uVar6) / uVar12;
                }
                iVar17 = uVar5 + iVar10;
                local_38 = 0;
                if (uVar12 != 0) {
                  local_38 = uVar6 / uVar12;
                }
              }
            }
            iVar10 = FUN_0041870c(lVar18);
            if (iVar10 != extraout_w12) {
              local_34 = local_38;
              iVar7 = local_28;
              iVar24 = local_3c;
              local_24 = iVar17;
            }
            iVar8 = FUN_003fab14(param_2,*(undefined4 *)(*(long *)(param_3 + 0xc0) + lVar22),
                                 &local_10);
            if (iVar8 != 0) {
              iVar8 = *(int *)(param_2 + 0x7c) / 0x10;
              lVar1 = *(long *)(param_3 + 0xd0) + lVar22;
              *(undefined8 *)(lVar1 + 8) = 0;
              if (0x22 < iVar10 - 200U) goto LAB_00418b48;
              uVar15 = 1L << ((ulong)(iVar10 - 200U) & 0x3f);
              if ((uVar15 & 0x100410000) == 0) {
                if ((uVar15 & 0x10040001) == 0) {
                  if ((uVar15 & 0x600000000) == 0) {
LAB_00418b48:
                    iVar13 = (int)(local_34 - local_8) / 2 + local_24;
                  }
                  else if (*(int *)(param_3 + 0x88) == 4) {
                    iVar13 = (local_24 + local_34) - local_8 / 2;
                  }
                  else {
                    if (*(int *)(param_3 + 0x88) != 5) goto LAB_00418b48;
                    iVar13 = local_24 - local_8 / 2;
                  }
                }
                else {
                  iVar13 = local_24;
                }
              }
              else {
                iVar13 = (local_24 + local_34) - local_8;
              }
              *(int *)(lVar1 + 8) = iVar13 - local_10;
              switch(iVar10) {
              default:
                goto switchD_00418b00_caseD_c9;
              case 0xda:
              case 0xdc:
              case 0xde:
              case 0xe9:
                iVar24 = iVar24 - iVar8;
              case 200:
              case 0xca:
                iVar10 = (iVar7 + iVar24) - local_c;
                if (iVar8 < 1 == 0 < iVar10) {
                  *(int *)(lVar1 + 0xc) = iVar10;
                }
                else {
                  iVar24 = iVar24 - iVar10;
                  *(undefined4 *)(lVar1 + 0xc) = 0;
                }
                break;
              case 0xe4:
              case 0xe6:
              case 0xe8:
              case 0xea:
                iVar7 = iVar7 + iVar8;
                iVar24 = iVar24 - iVar8;
              case 0xd6:
              case 0xd8:
                iVar10 = iVar7 - (local_c + local_4);
                if (0 < iVar8 != 0 < iVar10) {
                  iVar8 = -(iVar10 / 2);
                  iVar7 = iVar7 + iVar8;
                  iVar24 = iVar24 + iVar10 / 2;
                  iVar10 = iVar10 + iVar8;
                }
                *(int *)(lVar1 + 0xc) = iVar10;
                iVar7 = iVar7 - local_4;
              }
              iVar24 = iVar24 + local_4;
            }
switchD_00418b00_caseD_c9:
            *(undefined4 *)(*(long *)(param_3 + 0xd0) + lVar22) = 0;
            *(undefined4 *)(*(long *)(param_3 + 0xd0) + lVar22 + 4) = 0;
            lVar1 = *(long *)(param_3 + 0xd0) + lVar22;
            *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + iVar21;
            lVar22 = *(long *)(param_3 + 0xd0) + lVar22;
            *(int *)(lVar22 + 0xc) = *(int *)(lVar22 + 0xc) + iVar23;
          }
          lVar18 = lVar18 + 0x14;
        }
      }
      param_4 = (ulong)(uVar20 - 1);
    }
    param_4 = (ulong)((int)param_4 + 1);
  } while( true );
}

