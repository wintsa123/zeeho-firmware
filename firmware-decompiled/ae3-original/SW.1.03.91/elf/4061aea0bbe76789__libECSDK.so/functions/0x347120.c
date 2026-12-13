// 功能：功能未能确认；可见对 __isoc99_sscanf、__errno_location 的调用。
// rea decompile_all
// name: FUN_00347120
// address: 0x347120
// body: available
// range: 0x347120-0x3477ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00347120(char *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  char *__nptr;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int local_44;
  size_t local_40;
  undefined **local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined1 uStack_18;
  undefined8 uStack_17;
  undefined8 local_f;
  undefined4 local_7;
  undefined2 local_3;
  undefined1 local_1;
  
  iVar11 = -1;
  local_30 = -1;
  local_2c = -1;
  local_28 = -1;
  if (*param_1 == '\0') {
    iVar14 = -1;
    iVar7 = -1;
    bVar4 = true;
    local_44 = -1;
  }
  else {
    iVar7 = -1;
    iVar14 = -1;
    iVar13 = -1;
    iVar10 = 0;
    bVar4 = false;
    local_44 = -1;
    pcVar9 = param_1;
    iVar11 = -1;
LAB_00347194:
    do {
      iVar6 = FUN_003313d8();
      if (iVar6 == 0) {
        pcVar9 = pcVar9 + 1;
        cVar5 = '\0';
        __nptr = pcVar9;
        if (*pcVar9 != '\0') goto LAB_00347194;
      }
      else {
        cVar5 = *pcVar9;
        __nptr = pcVar9;
      }
      iVar6 = FUN_00331480(cVar5);
      if (iVar6 == 0) {
        iVar6 = FUN_003313b0(*__nptr);
        pcVar9 = __nptr;
        if (iVar6 != 0) {
          local_24 = 0;
          if (local_28 == -1) {
            iVar6 = __isoc99_sscanf(__nptr,"%02d:%02d:%02d%n",&local_30,&local_2c,&local_28,
                                    &local_24);
            if (iVar6 == 3) {
              pcVar9 = __nptr + local_24;
              goto LAB_003472d8;
            }
            if ((local_28 == -1) &&
               (iVar6 = __isoc99_sscanf(__nptr,"%02d:%02d%n",&local_30,&local_2c,&local_24),
               iVar6 == 2)) {
              iVar10 = iVar10 + 1;
              local_28 = 0;
              pcVar9 = __nptr + local_24;
              if (!(*pcVar9 != '\0' && iVar10 != 6)) break;
              goto LAB_00347194;
            }
          }
          piVar8 = __errno_location();
          iVar6 = *piVar8;
          *piVar8 = 0;
          lVar15 = strtol(__nptr,(char **)&local_20,10);
          iVar2 = *piVar8;
          if (iVar6 != iVar2) {
            *piVar8 = iVar6;
          }
          if (iVar2 != 0) {
            return -1;
          }
          if (0xffffffff < lVar15 + 0x80000000U) {
            return -1;
          }
          iVar6 = FUN_00329948();
          pcVar9 = (char *)CONCAT71(uStack_1f,local_20);
          if ((iVar7 != -1) ||
             (!(((long)pcVar9 - (long)__nptr == 4 && param_1 < __nptr) && iVar6 < 0x579))) {
            if (((long)pcVar9 - (long)__nptr == 8) && (local_44 == -1 && iVar14 == -1)) {
              if (iVar11 == -1) {
                local_44 = iVar6 / 10000;
                iVar11 = iVar6 % 100;
                iVar14 = (iVar6 % 10000) / 100 + -1;
                goto LAB_003472d8;
              }
              if (!bVar4) {
                return -1;
              }
              if (!bVar4) {
                return -1;
              }
              iVar14 = -1;
            }
            else {
LAB_003472ac:
              if (!bVar4) {
                if (iVar11 != -1) {
                  return -1;
                }
                if (iVar6 - 1U < 0x1f) {
                  bVar4 = true;
                  iVar11 = iVar6;
                  goto LAB_003472d8;
                }
              }
              if (local_44 != -1) {
                return -1;
              }
            }
            local_44 = iVar6;
            if (iVar6 < 100) {
              local_44 = iVar6 + 2000;
              if (0x46 < iVar6) {
                local_44 = iVar6 + 0x76c;
              }
            }
            bVar4 = iVar11 != -1;
            iVar10 = iVar10 + 1;
            if (*pcVar9 == '\0' || iVar10 == 6) break;
            goto LAB_00347194;
          }
          if ((__nptr[-1] - 0x2bU & 0xfd) != 0) goto LAB_003472ac;
          iVar6 = iVar6 + (iVar6 / 100) * -0x28;
          iVar7 = iVar6 * -0x3c;
          if (__nptr[-1] != '+') {
            iVar7 = iVar6 * 0x3c;
          }
        }
LAB_003472d8:
        iVar10 = iVar10 + 1;
        if (*pcVar9 == '\0' || iVar10 == 6) break;
        goto LAB_00347194;
      }
      local_20 = 0;
      local_f = 0;
      uStack_1f = 0;
      uStack_18 = 0;
      uStack_17 = 0;
      local_7 = 0;
      local_3 = 0;
      local_1 = 0;
      iVar6 = __isoc99_sscanf(__nptr,"%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]",
                              &local_20);
      if (iVar6 == 0) {
        if (iVar13 == -1) {
          pcVar9 = "Mon";
          local_40 = 0;
          local_38 = &PTR_DAT_004ab028;
          goto LAB_0034746c;
        }
        local_40 = 0;
joined_r0x003474b8:
        if (iVar14 == -1) {
          puVar12 = &DAT_0042c208;
          lVar15 = 0;
          while (iVar6 = FUN_003447b8(&local_20,puVar12), iVar6 == 0) {
            lVar15 = lVar15 + 1;
            if (lVar15 == 0xc) goto LAB_003471f4;
            puVar12 = (&PTR_DAT_004ab098)[lVar15];
          }
          iVar14 = (int)lVar15;
        }
        else {
LAB_003471f4:
          if (iVar7 != -1) {
            return -1;
          }
          puVar12 = &DAT_0042be68;
          while (iVar7 = FUN_003447b8(&local_20,puVar12), iVar7 == 0) {
            puVar12 = puVar12 + 0xc;
            if (puVar12 == &UNK_0042c1a4) {
              return -1;
            }
          }
          iVar7 = *(int *)(puVar12 + 8) * 0x3c;
        }
      }
      else {
        local_40 = strlen(&local_20);
        if (iVar13 != -1) goto joined_r0x003474b8;
        if (local_40 < 4) {
          pcVar9 = "Mon";
          local_38 = &PTR_DAT_004ab028;
        }
        else {
          pcVar9 = "Monday";
          local_38 = &PTR_s_Monday_004ab060;
        }
LAB_0034746c:
        iVar13 = 0;
        lVar15 = 1;
        iVar6 = FUN_003447b8(&local_20,pcVar9);
        if (iVar6 == 0) {
          do {
            iVar13 = (int)lVar15;
            ppuVar1 = local_38 + lVar15;
            lVar15 = lVar15 + 1;
            iVar6 = FUN_003447b8(&local_20,*ppuVar1);
            if (iVar6 != 0) goto LAB_00347504;
          } while (lVar15 != 7);
          iVar13 = -1;
          goto joined_r0x003474b8;
        }
      }
LAB_00347504:
      iVar10 = iVar10 + 1;
      pcVar9 = __nptr + local_40;
    } while (!(*pcVar9 == '\0' || iVar10 == 6));
    bVar4 = iVar14 == -1 || iVar11 == -1;
    if (local_28 != -1) goto LAB_0034731c;
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
LAB_0034731c:
  if (((((!bVar4) && (0x62e < local_44)) && (!(0x1f < iVar11 || 0xb < iVar14))) &&
      ((local_30 < 0x18 && (local_2c < 0x3c)))) && (local_28 < 0x3d)) {
    iVar10 = iVar14;
    if (iVar14 < 0) {
      uVar3 = 0xb - iVar14;
      local_44 = local_44 + uVar3 / 0xc;
      iVar10 = 0xb - (uVar3 + (uVar3 / 0xc + (uVar3 / 0xc) * 2) * -4);
    }
    uVar3 = local_44 - (uint)(iVar14 < 2);
    lVar15 = (long)local_28 +
             ((long)local_2c +
             ((long)local_30 +
             ((long)(int)((((int)uVar3 >> 2) - (int)uVar3 / 100) + uVar3 / 400 + -0x1dd) +
              (long)(local_44 + -0x7b2) * 0x16d + (long)*(int *)(&DAT_0042c1c8 + (long)iVar10 * 4) +
              (long)iVar11 + -1) * 0x18) * 0x3c) * 0x3c;
    if (iVar7 != -1) {
      if ((0 < iVar7) && (0x7fffffffffffffff - (long)iVar7 < lVar15)) {
        return -1;
      }
      lVar15 = lVar15 + iVar7;
    }
    if (lVar15 == -1) {
      lVar15 = 0;
    }
    return lVar15;
  }
  return -1;
}

