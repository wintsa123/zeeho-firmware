// 功能：功能未能确认；可见对 GetBits 的调用。
// rea decompile_all
// name: Dec_SBREnvelope
// address: 0x111308
// body: available
// range: 0x111308-0x1114c3 inclusive
// range: 0x1114c8-0x111923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
Dec_SBREnvelope(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  uint local_3c;
  long local_30;
  long local_28;
  char *local_20;
  char *local_18;
  int local_c;
  char *local_8;
  
  if (*(int *)(param_2 + 0x59d4) == 0 || param_6 == 0) {
    uVar16 = 0;
    bVar4 = *(char *)(param_3 + 1) == '\0';
    uVar10 = 7;
    if (!bVar4) {
      uVar10 = 6;
    }
    uVar14 = 5;
    if (bVar4) {
      uVar14 = 1;
    }
    uVar11 = 0;
    if (!bVar4) {
      uVar11 = 4;
    }
    cVar5 = *(char *)(param_3 + 3);
  }
  else {
    bVar4 = *(char *)(param_3 + 1) != '\0';
    uVar10 = 6;
    if (bVar4) {
      uVar10 = 5;
    }
    uVar11 = 2;
    if (bVar4) {
      uVar11 = 6;
    }
    uVar16 = 1;
    uVar14 = 3;
    if (bVar4) {
      uVar14 = 7;
    }
    cVar5 = *(char *)(param_3 + 3);
  }
  if (cVar5 == '\0') {
    uVar15 = 0;
    bVar6 = 0;
  }
  else {
    local_c = 0;
    local_20 = (char *)(param_2 + (long)param_6 * 5 + 0x5100);
    local_28 = 0;
    local_30 = param_2 + (long)param_6 * 0x3c0 + 0x510c;
    local_8 = (char *)(param_3 + 9);
    pcVar18 = (char *)(param_5 + 0xb);
    local_18 = (char *)(param_5 + 4);
    do {
      cVar5 = local_8[1];
      iVar2 = *(int *)(param_4 + 8);
      if (cVar5 == '\0') {
        iVar2 = *(int *)(param_4 + 0xc);
      }
      if (local_c == 0) {
        cVar3 = *(char *)(param_3 + 0x15);
        iVar8 = *(byte *)(param_3 + 0x13) - 1;
        if (iVar8 == -1) {
          iVar8 = 0;
        }
      }
      else {
        cVar3 = *local_8;
        iVar8 = local_c + -1;
      }
      if (0x30 < iVar2) {
        return 0xffffffe9;
      }
      if (*local_18 == '\0') {
        iVar8 = GetBits(param_1,uVar10);
        *pcVar18 = (char)(iVar8 << uVar16);
        if (1 < iVar2) {
          pcVar20 = pcVar18;
          do {
            iVar8 = FUN_00111258(param_1,uVar14);
            cVar5 = *pcVar20;
            pcVar20 = pcVar20 + 1;
            *pcVar20 = (char)(iVar8 << (ulong)uVar16) + cVar5;
          } while (pcVar20 != (char *)(param_5 + (ulong)(iVar2 - 2) + local_28 + 0xc));
        }
LAB_0011175c:
        if (param_6 == 1) goto LAB_00111680;
        if (0 < iVar2) goto LAB_00111698;
LAB_00111770:
        cVar5 = '\0';
LAB_00111574:
        *local_20 = cVar5;
      }
      else {
        if (cVar5 == cVar3) {
          if (iVar2 < 1) {
LAB_00111674:
            if (param_6 != 1) goto LAB_00111770;
            goto LAB_00111680;
          }
          pcVar20 = (char *)(param_5 + (long)iVar8 * 0x30 + 0xb);
          do {
            iVar7 = FUN_00111258(param_1,uVar11);
            pcVar19 = pcVar20 + 1;
            pcVar20[local_28 + (long)iVar8 * -0x30] = (char)(iVar7 << (ulong)uVar16) + *pcVar20;
            pcVar20 = pcVar19;
          } while ((char *)(param_5 + (ulong)(iVar2 - 1) + 0xc + (long)iVar8 * 0x30) != pcVar19);
        }
        else if (cVar5 == '\0' && cVar3 == '\x01') {
          if (iVar2 < 1) goto LAB_00111674;
          pcVar20 = (char *)(param_4 + 0x86);
          pcVar1 = (char *)(param_5 + local_28 + 0xc + (ulong)(iVar2 - 1));
          pcVar19 = pcVar18;
          do {
            while( true ) {
              iVar7 = FUN_00111258(param_1,uVar11);
              cVar5 = (char)(iVar7 << uVar16);
              *pcVar19 = cVar5;
              if (0 < *(int *)(param_4 + 8)) break;
LAB_001114e0:
              pcVar19 = pcVar19 + 1;
              pcVar20 = pcVar20 + 1;
              if (pcVar19 == pcVar1) goto LAB_001114f8;
            }
            if (*(char *)(param_4 + 0x55) == *pcVar20) {
              iVar7 = 0;
            }
            else {
              iVar7 = 0;
              pcVar12 = (char *)(param_4 + 0x56);
              do {
                iVar7 = iVar7 + 1;
                if (iVar7 == *(int *)(param_4 + 8)) goto LAB_001114e0;
                cVar3 = *pcVar12;
                pcVar12 = pcVar12 + 1;
              } while (cVar3 != *pcVar20);
            }
            pcVar12 = pcVar19 + 1;
            pcVar20 = pcVar20 + 1;
            *pcVar19 = cVar5 + *(char *)(param_5 + (long)iVar8 * 0x30 + (long)iVar7 + 0xb);
            pcVar19 = pcVar12;
          } while (pcVar12 != pcVar1);
        }
        else {
          if (cVar5 != '\x01' || cVar3 != '\0') goto LAB_0011175c;
          if (iVar2 < 1) goto LAB_00111674;
          pbVar17 = (byte *)(param_4 + 0x55);
          pcVar20 = pcVar18;
          do {
            iVar7 = FUN_00111258(param_1,uVar11);
            cVar5 = (char)(iVar7 << (ulong)uVar16);
            *pcVar20 = cVar5;
            if (0 < *(int *)(param_4 + 0xc)) {
              pbVar13 = (byte *)(param_4 + 0x86);
              iVar7 = 1;
              do {
                if ((*pbVar13 <= *pbVar17) && (*pbVar17 < pbVar13[1])) {
                  *pcVar20 = cVar5 + *(char *)(param_5 + (long)iVar8 * 0x30 + (long)(iVar7 + -1) +
                                              0xb);
                  break;
                }
                pbVar13 = pbVar13 + 1;
                bVar4 = iVar7 < *(int *)(param_4 + 0xc);
                iVar7 = iVar7 + 1;
              } while (bVar4);
            }
            pbVar17 = pbVar17 + 1;
            pcVar20 = pcVar20 + 1;
          } while (pcVar20 != (char *)(param_5 + local_28 + 0xc + (ulong)(iVar2 - 1)));
        }
LAB_001114f8:
        if (param_6 != 1) {
          cVar5 = *(char *)(param_3 + 1);
LAB_0011150c:
          local_3c = iVar2 - 1;
          lVar9 = 0;
          iVar8 = 0;
          do {
            pcVar20 = pcVar18 + lVar9;
            lVar9 = lVar9 + 1;
            if (iVar8 < *pcVar20) {
              iVar8 = (int)*pcVar20;
            }
          } while ((int)lVar9 < iVar2);
          if (cVar5 == '\0') {
            lVar9 = 0;
            do {
              uVar15 = (iVar8 >> 1) - ((int)pcVar18[lVar9] >> 1);
              if (0x1f < (int)uVar15) {
                uVar15 = 0x1f;
              }
              *(int *)(local_30 + lVar9 * 4) =
                   *(int *)(&DAT_0011b6d0 + ((long)pcVar18[lVar9] & 1U) * 4) >> (uVar15 & 0x1f);
              lVar9 = lVar9 + 1;
            } while ((ulong)local_3c + 1 != lVar9);
            cVar5 = (char)(iVar8 >> 1) + '\x06';
          }
          else {
            lVar9 = 0;
            do {
              uVar15 = iVar8 - pcVar18[lVar9];
              if (0x1f < (int)uVar15) {
                uVar15 = 0x1f;
              }
              *(int *)(local_30 + lVar9 * 4) = 0x20000000 >> (uVar15 & 0x1f);
              lVar9 = lVar9 + 1;
            } while ((ulong)local_3c + 1 != lVar9);
            cVar5 = (char)iVar8 + '\x06';
          }
          goto LAB_00111574;
        }
LAB_00111680:
        if (*(int *)(param_2 + 0x59d4) != 1) {
          if (iVar2 < 1) goto LAB_00111770;
LAB_00111698:
          cVar5 = *(char *)(param_3 + 1);
          goto LAB_0011150c;
        }
      }
      pcVar18 = pcVar18 + 0x30;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
      bVar6 = *(byte *)(param_3 + 3);
      uVar15 = (uint)bVar6;
      local_20 = local_20 + 1;
      local_28 = local_28 + 0x30;
      local_30 = local_30 + 0xc0;
      local_18 = local_18 + 1;
    } while (local_c < (int)(uint)bVar6);
  }
  *(byte *)(param_3 + 0x13) = bVar6;
  *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(param_3 + (int)(uVar15 - 1) + 10);
  return 0;
}

