// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_001625c8
// address: 0x1625c8
// body: available
// range: 0x1625c8-0x162a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001625c8(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  char *__s2;
  int iVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  ulong uVar15;
  byte *pbVar16;
  
  pbVar10 = (byte *)param_2[2];
  puVar14 = *(undefined8 **)(param_1 + 0x310);
  lVar12 = param_2[4];
  (*(code *)param_2[7])(param_2);
  if ((byte *)*param_2 < pbVar10) {
    uVar6 = (uint)*(byte *)*param_2;
    if (uVar6 - 0x30 < 10) {
      iVar7 = (*(code *)param_2[9])(param_2);
      *(int *)(param_2 + 0x23) = iVar7;
      if ((int)param_2[3] != 0) {
        return;
      }
      if (-1 < iVar7) {
        lVar8 = (long)pbVar10 - *param_2 >> 2;
        if (lVar8 < iVar7) {
          *(int *)(param_2 + 0x23) = (int)lVar8;
        }
LAB_0016265c:
        if (((byte *)*param_2 < pbVar10) && (plVar1 = param_2 + 0x3c, param_2[0x3f] == 0)) {
          plVar2 = param_2 + 0x30;
          iVar7 = (**(code **)*puVar14)(plVar2,(int)param_2[0x23],lVar12);
          if (iVar7 != 0) goto LAB_00162610;
          plVar3 = param_2 + 0x24;
          iVar7 = (**(code **)*puVar14)(plVar3,(int)param_2[0x23],lVar12);
          if ((iVar7 != 0) || (iVar7 = (**(code **)*puVar14)(plVar1,4,lVar12), iVar7 != 0))
          goto LAB_00162610;
          uVar15 = 0;
          iVar13 = 0;
          bVar5 = false;
          do {
            iVar11 = (int)uVar15;
            do {
              (*(code *)param_2[7])(param_2);
              pbVar16 = (byte *)*param_2;
              if (pbVar10 <= pbVar16) goto LAB_00162740;
              if (*pbVar16 == 0x65) {
                if ((((pbVar16 + 3 < pbVar10) && (pbVar16[1] == 0x6e)) && (pbVar16[2] == 100)) &&
                   (iVar7 = FUN_001625a0(pbVar16[3]), iVar7 != 0)) goto LAB_00162740;
              }
              else if (*pbVar16 == 0x3e) goto LAB_00162740;
              (*(code *)param_2[8])(param_2);
              if (pbVar10 <= (byte *)*param_2) goto LAB_0016260c;
              if ((int)param_2[3] != 0) {
                return;
              }
              bVar4 = *pbVar16;
            } while (bVar4 != 0x2f && bVar4 != 0x28);
            if (pbVar10 <= pbVar16 + (ulong)(bVar4 == 0x28) + 2) goto LAB_0016260c;
            uVar6 = ((int)(byte *)*param_2 - (int)(pbVar16 + 1)) - (uint)(bVar4 == 0x28);
            iVar7 = (*(code *)param_2[0x2e])(plVar3,uVar15 & 0xffffffff,pbVar16 + 1,uVar6 + 1);
            if (iVar7 != 0) goto LAB_00162610;
            *(undefined1 *)(*(long *)(param_2[0x29] + uVar15 * 8) + (ulong)uVar6) = 0;
            if ((pbVar16[1] == 0x2e) &&
               (iVar7 = strcmp(".notdef",*(char **)(param_2[0x29] + uVar15 * 8)), iVar7 == 0)) {
              bVar5 = true;
              iVar13 = iVar11;
            }
            (*(code *)param_2[7])(param_2);
            if (bVar4 == 0x28) {
              (*(code *)param_2[8])(param_2);
            }
            lVar12 = *param_2;
            (*(code *)param_2[9])(param_2);
            if (pbVar10 <= (byte *)*param_2) goto LAB_0016260c;
            uVar9 = *param_2 - lVar12;
            iVar7 = (*(code *)param_2[0x3a])(plVar2,uVar15 & 0xffffffff,lVar12,(int)uVar9 + 1);
            if (iVar7 != 0) goto LAB_00162610;
            lVar12 = uVar15 * 8;
            iVar11 = iVar11 + 1;
            uVar15 = uVar15 + 1;
            *(undefined1 *)(*(long *)(param_2[0x35] + lVar12) + (uVar9 & 0xffffffff)) = 0;
          } while (iVar11 < (int)param_2[0x23]);
LAB_00162740:
          *(int *)(param_2 + 0x23) = iVar11;
          if (bVar5) {
            __s2 = *(char **)param_2[0x29];
            iVar7 = strcmp(".notdef",__s2);
            if (iVar7 == 0) {
              return;
            }
            iVar7 = (*(code *)param_2[0x46])(plVar1,0,__s2,*(undefined4 *)param_2[0x2a]);
            if ((iVar7 == 0) &&
               (iVar7 = (*(code *)param_2[0x46])
                                  (plVar1,1,*(undefined8 *)param_2[0x35],
                                   *(undefined4 *)param_2[0x36]), iVar7 == 0)) {
              lVar8 = (long)iVar13 * 8;
              lVar12 = (long)iVar13 * 4;
              iVar7 = (*(code *)param_2[0x46])
                                (plVar1,2,*(undefined8 *)(param_2[0x29] + lVar8),
                                 *(undefined4 *)(param_2[0x2a] + lVar12));
              if ((iVar7 == 0) &&
                 ((((iVar7 = (*(code *)param_2[0x46])
                                       (plVar1,3,*(undefined8 *)(param_2[0x35] + lVar8),
                                        *(undefined4 *)(param_2[0x36] + lVar12)), iVar7 == 0 &&
                    (iVar7 = (*(code *)param_2[0x2e])
                                       (plVar3,iVar13,*(undefined8 *)param_2[0x41],
                                        *(undefined4 *)param_2[0x42]), iVar7 == 0)) &&
                   (iVar7 = (*(code *)param_2[0x3a])
                                      (plVar2,iVar13,*(undefined8 *)(param_2[0x41] + 8),
                                       *(undefined4 *)(param_2[0x42] + 4)), iVar7 == 0)) &&
                  ((iVar7 = (*(code *)param_2[0x2e])
                                      (plVar3,0,*(undefined8 *)(param_2[0x41] + 0x10),
                                       *(undefined4 *)(param_2[0x42] + 8)), iVar7 == 0 &&
                   (iVar7 = (*(code *)param_2[0x3a])
                                      (plVar2,0,*(undefined8 *)(param_2[0x41] + 0x18),
                                       *(undefined4 *)(param_2[0x42] + 0xc)), iVar7 == 0)))))) {
                return;
              }
            }
            goto LAB_00162610;
          }
        }
      }
    }
    else if (uVar6 == 0x3c) {
      (*(code *)param_2[8])(param_2);
      if ((int)param_2[3] != 0) {
        return;
      }
      iVar7 = 0;
      (*(code *)param_2[7])(param_2);
      lVar8 = *param_2;
      while ((byte *)*param_2 < pbVar10) {
        bVar4 = *(byte *)*param_2;
        if (bVar4 == 0x2f) {
          iVar7 = iVar7 + 1;
        }
        else if (bVar4 == 0x3e) {
          *param_2 = lVar8;
          *(int *)(param_2 + 0x23) = iVar7;
          goto LAB_0016265c;
        }
        (*(code *)param_2[8])(param_2);
        if ((int)param_2[3] != 0) {
          return;
        }
        (*(code *)param_2[7])(param_2);
      }
    }
  }
LAB_0016260c:
  iVar7 = 3;
LAB_00162610:
  *(int *)(param_2 + 3) = iVar7;
  return;
}

