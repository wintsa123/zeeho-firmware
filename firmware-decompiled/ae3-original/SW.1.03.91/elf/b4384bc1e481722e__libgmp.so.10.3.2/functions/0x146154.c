// 功能：功能未能确认；可见对 SUB164、__gmpf_get_str 的调用。
// rea decompile_all
// name: __gmp_doprnt_mpf2
// address: 0x146154
// body: available
// range: 0x146154-0x1467db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __gmp_doprnt_mpf2(long param_1,undefined8 param_2,int *param_3,char *param_4,int *param_5)

{
  long lVar1;
  char *pcVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *__s;
  size_t sVar17;
  ushort **ppuVar18;
  byte *pbVar19;
  int iVar20;
  undefined *puVar21;
  long lVar22;
  char *pcVar23;
  uint uVar24;
  int local_7c;
  int local_68;
  int local_64;
  long local_58;
  char acStack_50 [80];
  
  iVar16 = param_3[7];
  iVar20 = param_3[1];
  iVar15 = *param_3;
  if (iVar16 < 0) {
    if (iVar20 == 3) {
      iVar16 = -iVar15;
      if (-1 < iVar15) {
        iVar16 = iVar15;
      }
      auVar6._8_8_ = 0;
      auVar6._0_8_ = *(ulong *)(__gmpn_bases + (long)*param_5 * 0x28 + 8);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = -(ulong)(iVar16 - 1U >> 0x1f) & 0xffffffc000000000 | (ulong)(iVar16 - 1U) << 6;
      iVar16 = SUB164(auVar6 * auVar7,8) + 2;
    }
    iVar20 = 0;
  }
  else if (iVar20 == 1) {
    iVar20 = -iVar15;
    if (-1 < iVar15) {
      iVar20 = iVar15;
    }
    iVar20 = iVar16 + 3 +
             (*(int *)(__gmpn_bases + (long)iVar20 * 0x28) -
             ((int)~(uint)((ulong)*(undefined8 *)(param_5 + 2) >> 0x20) >> 0x1f)) *
             (int)*(undefined8 *)(param_5 + 2);
    if (iVar20 < 1) {
      iVar20 = 1;
    }
  }
  else if (iVar20 == 2) {
    iVar20 = iVar16 + 1;
  }
  else {
    iVar20 = iVar16;
    if (iVar16 < 1) {
      iVar20 = 1;
    }
  }
  __s = (char *)__gmpf_get_str(0,&local_58,iVar15,(long)iVar20);
  sVar17 = strlen(__s);
  iVar15 = (int)sVar17;
  iVar20 = iVar15 + 1;
  cVar8 = (char)param_3[0xb];
  if (*__s == '-') {
    iVar15 = iVar15 + -1;
    pcVar23 = __s + 1;
    cVar8 = '-';
  }
  else {
    pcVar23 = __s;
  }
  if (param_3[1] == 1) {
    if (iVar16 < 0) {
      lVar22 = iVar15 - local_58;
      if (lVar22 < 0) {
        lVar22 = 0;
      }
      iVar16 = (int)lVar22;
    }
    iVar9 = iVar16 + (int)local_58;
    if (iVar9 < 0) {
      local_58 = 0;
      iVar15 = 0;
    }
    else if (iVar9 < iVar15) {
      iVar15 = *param_3;
      pcVar2 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
      if (-1 < iVar15) {
        pcVar2 = "0123456789abcdefghijklmnopqrstuvwxyz";
      }
      iVar14 = -iVar15;
      if (-1 < iVar15) {
        iVar14 = iVar15;
      }
      ppuVar18 = __ctype_b_loc();
      lVar22 = (long)iVar9;
      bVar3 = pcVar23[lVar22];
      uVar4 = (*ppuVar18)[bVar3];
      if ((uVar4 >> 0xb & 1) == 0) {
        iVar15 = bVar3 - 0x37;
        if ((uVar4 & 0x200) != 0) {
          iVar15 = bVar3 - 0x57;
        }
      }
      else {
        iVar15 = bVar3 - 0x30;
      }
      if (iVar15 < iVar14 + 1 >> 1) {
        do {
          iVar15 = (int)lVar22;
          if (iVar15 == 0) {
            local_58 = 0;
            break;
          }
          lVar22 = lVar22 + -1;
        } while (pcVar23[lVar22] == '0');
      }
      else {
        pbVar19 = (byte *)(pcVar23 + lVar22 + -1);
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          bVar3 = *pbVar19;
          uVar4 = (*ppuVar18)[bVar3];
          if ((uVar4 >> 0xb & 1) == 0) {
            iVar15 = bVar3 - 0x37;
            if ((uVar4 & 0x200) != 0) {
              iVar15 = bVar3 - 0x57;
            }
          }
          else {
            iVar15 = bVar3 - 0x30;
          }
          if (iVar14 != iVar15 + 1) {
            *pbVar19 = pcVar2[iVar15 + 1];
            iVar15 = iVar9;
            goto LAB_001462ec;
          }
          pbVar19 = pbVar19 + -1;
        }
        *pcVar23 = '1';
        local_58 = local_58 + 1;
        iVar15 = 1;
      }
    }
LAB_001462ec:
    if (local_58 < 1) {
      iVar14 = -(int)local_58;
      uVar24 = 1;
      iVar9 = 0;
    }
    else {
      lVar22 = (long)iVar15;
      if (local_58 < iVar15) {
        lVar22 = local_58;
      }
      iVar9 = (int)lVar22;
      uVar24 = (int)local_58 - iVar9;
      iVar15 = iVar15 - iVar9;
      iVar14 = 0;
    }
    local_64 = 0;
  }
  else {
    if (param_3[1] == 2) {
      if (iVar16 < 0) {
        iVar16 = iVar15;
        if (iVar15 < 1) {
          iVar16 = 1;
        }
        iVar16 = iVar16 + -1;
      }
    }
    else if (-4 < local_58) {
      iVar9 = iVar16;
      if (iVar16 < 1) {
        iVar9 = 1;
      }
      if (local_58 <= iVar9) goto LAB_001462ec;
    }
    iVar9 = iVar15;
    if (0 < iVar15) {
      iVar9 = 1;
    }
    uVar24 = (uint)(iVar15 == 0);
    iVar15 = iVar15 - iVar9;
    lVar22 = local_58 - iVar9;
    if (param_3[4] != 0) {
      lVar22 = lVar22 * 4;
    }
    lVar1 = -lVar22;
    if (-1 < lVar22) {
      lVar1 = lVar22;
    }
    uVar10 = 0x2d;
    if (-1 < lVar22) {
      uVar10 = 0x2b;
    }
    iVar14 = 0;
    local_64 = snprintf(acStack_50,0x4a,*(char **)(param_3 + 2),(ulong)uVar10,lVar1);
  }
  if (param_3[10] == 0) {
    iVar16 = 0;
  }
  else {
    iVar13 = iVar9 + uVar24;
    if (param_3[1] != 3) {
      iVar13 = 0;
    }
    iVar16 = iVar16 - (iVar13 + iVar14 + iVar15);
    if (iVar16 < 0) {
      iVar16 = 0;
    }
  }
  if ((iVar16 + iVar14 + iVar15 != 0) || (local_68 = 0, param_3[9] != 0)) {
    sVar17 = strlen(param_4);
    local_68 = (int)sVar17;
  }
  if (param_3[8] == 1) {
LAB_0014636c:
    iVar13 = *param_3;
    if (iVar13 == 8) {
      puVar21 = &DAT_00155255;
      iVar13 = 1;
    }
    else {
      if (iVar13 == 0x10) {
        puVar21 = &UNK_001550ce;
      }
      else {
        if (iVar13 != -0x10) goto LAB_001465e8;
        puVar21 = &DAT_001550d1;
      }
      iVar13 = 2;
    }
  }
  else if (param_3[8] == 3) {
    if (iVar9 != 0 || iVar15 != 0) goto LAB_0014636c;
    puVar21 = (undefined *)0x0;
    iVar13 = 0;
  }
  else {
LAB_001465e8:
    puVar21 = (undefined *)0x0;
    iVar13 = 0;
  }
  iVar5 = param_3[0xc] -
          (iVar13 + (uint)(cVar8 != '\0') + iVar9 + uVar24 + local_68 + iVar14 + iVar15 + iVar16 +
          local_64);
  if (iVar5 < 1) {
    local_7c = 0;
LAB_0014660c:
    iVar11 = 0;
LAB_00146610:
    if (cVar8 != '\0') {
      iVar12 = (**(code **)(param_1 + 0x10))(param_2,cVar8,1);
      if (iVar12 == -1) goto LAB_001465ac;
      iVar11 = iVar11 + iVar12;
    }
    if (iVar13 != 0) {
      iVar13 = (**(code **)(param_1 + 8))(param_2,puVar21,iVar13);
      if (iVar13 == -1) goto LAB_001465ac;
      iVar11 = iVar11 + iVar13;
    }
    if (local_7c == 3) {
      iVar13 = (**(code **)(param_1 + 0x10))(param_2,(char)param_3[5],iVar5);
      if (iVar13 == -1) goto LAB_001465ac;
      iVar11 = iVar11 + iVar13;
    }
    iVar13 = (**(code **)(param_1 + 8))(param_2,pcVar23,(long)iVar9);
    if (iVar13 != -1) {
      iVar11 = iVar11 + iVar13;
      if (uVar24 != 0) {
        iVar13 = (**(code **)(param_1 + 0x10))(param_2,0x30,uVar24);
        if (iVar13 == -1) goto LAB_001465ac;
        iVar11 = iVar11 + iVar13;
      }
      if (local_68 != 0) {
        iVar13 = (**(code **)(param_1 + 8))(param_2,param_4,(long)local_68);
        if (iVar13 == -1) goto LAB_001465ac;
        iVar11 = iVar11 + iVar13;
      }
      if (iVar14 != 0) {
        iVar14 = (**(code **)(param_1 + 0x10))(param_2,0x30,iVar14);
        if (iVar14 == -1) goto LAB_001465ac;
        iVar11 = iVar11 + iVar14;
      }
      if (iVar15 != 0) {
        iVar15 = (**(code **)(param_1 + 8))(param_2,pcVar23 + iVar9,(long)iVar15);
        if (iVar15 == -1) goto LAB_001465ac;
        iVar11 = iVar11 + iVar15;
      }
      if (iVar16 != 0) {
        iVar16 = (**(code **)(param_1 + 0x10))(param_2,0x30,iVar16);
        if (iVar16 == -1) goto LAB_001465ac;
        iVar11 = iVar11 + iVar16;
      }
      if (local_64 != 0) {
        iVar16 = (**(code **)(param_1 + 8))(param_2,acStack_50,(long)local_64);
        if (iVar16 == -1) goto LAB_001465ac;
        iVar11 = iVar11 + iVar16;
      }
      if (local_7c != 1) goto LAB_001465b0;
      iVar16 = (**(code **)(param_1 + 0x10))(param_2,(char)param_3[5],iVar5);
      if (iVar16 != -1) {
        iVar11 = iVar11 + iVar16;
        goto LAB_001465b0;
      }
    }
  }
  else {
    local_7c = param_3[6];
    if (local_7c != 2) goto LAB_0014660c;
    iVar11 = (**(code **)(param_1 + 0x10))(param_2,(char)param_3[5],iVar5);
    if (iVar11 != -1) goto LAB_00146610;
  }
LAB_001465ac:
  iVar11 = -1;
LAB_001465b0:
  (*(code *)__gmp_free_func)(__s,(long)iVar20);
  return iVar11;
}

