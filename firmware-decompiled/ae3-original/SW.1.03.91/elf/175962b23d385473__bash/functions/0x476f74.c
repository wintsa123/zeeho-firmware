// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_tolower_loc 的调用。
// rea decompile_all
// name: FUN_00476f74
// address: 0x476f74
// body: available
// range: 0x476f74-0x477b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00476f74(byte *param_1,byte *param_2,byte *param_3,byte *param_4,uint param_5)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ushort **ppuVar6;
  __int32_t **pp_Var7;
  void *pvVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  long lVar16;
  size_t __size;
  byte *pbVar17;
  byte *__s;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  uint local_18;
  uint local_4;
  
  if (param_1 == (byte *)0x0 || param_3 == (byte *)0x0) {
    return 1;
  }
  __s = param_1;
LAB_00476fc0:
  if (param_4 <= param_3) {
    if (param_2 == __s) {
      return 0;
    }
    if (((param_5 >> 3 & 1) == 0) || (*__s != 0x2f)) {
      return 1;
    }
    return 0;
  }
  pbVar9 = param_3 + 1;
  uVar19 = (ulong)*param_3;
  uVar1 = param_5 & 0x10;
  if (((param_5 >> 4 & 1) != 0) && (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[uVar19] >> 8 & 1) != 0))
  {
    pp_Var7 = __ctype_tolower_loc();
    uVar19 = (ulong)(uint)(*pp_Var7)[uVar19];
  }
  uVar18 = (uint)uVar19;
  if (__s < param_2) {
    uVar20 = (ulong)*__s;
  }
  else {
    uVar20 = 0;
  }
  uVar14 = param_5 & 0x20;
  if (((((param_5 >> 5 & 1) != 0) && (param_3[1] == 0x28)) && (uVar18 - 0x21 < 0x20)) &&
     ((0xc0000601UL >> ((ulong)(uVar18 - 0x21) & 0x3f) & 1) != 0)) {
    if (param_1 != __s) {
      param_5 = param_5 & 0xfffffffb;
    }
    uVar19 = FUN_00476c40(uVar19,__s,param_2,pbVar9,param_4,param_5);
    return uVar19;
  }
  iVar4 = (int)uVar20;
  if (uVar18 == 0x3f) {
    if (iVar4 == 0) {
      return 1;
    }
    if (((param_5 & 1) != 0) && (iVar4 == 0x2f)) {
      return 1;
    }
    param_3 = pbVar9;
    if (((param_5 >> 2 & 1) != 0) && (iVar4 == 0x2e)) {
      if (param_1 == __s) {
        return 1;
      }
      if (((param_5 & 1) != 0) && (__s[-1] == 0x2f)) {
        return 1;
      }
    }
    goto LAB_004771b0;
  }
  if (0x3f < (int)uVar18) {
    if (uVar18 != 0x5b) {
      if (uVar18 == 0x5c) {
        if (param_4 == pbVar9) {
          return 1;
        }
        if ((param_5 >> 1 & 1) == 0) {
          pbVar9 = param_3 + 2;
          bVar12 = param_3[1];
          uVar18 = (uint)bVar12;
          if (param_4 < pbVar9) {
            return 1;
          }
          if (uVar1 != 0) {
            ppuVar6 = __ctype_b_loc();
            uVar18 = (uint)bVar12;
            if (((*ppuVar6)[bVar12] >> 8 & 1) != 0) {
              pp_Var7 = __ctype_tolower_loc();
              uVar18 = (*pp_Var7)[bVar12];
            }
            goto LAB_0047713c;
          }
        }
        else {
          uVar18 = 0x5c;
          if (uVar1 != 0) {
LAB_0047713c:
            ppuVar6 = __ctype_b_loc();
            if (((*ppuVar6)[iVar4] >> 8 & 1) != 0) {
              pp_Var7 = __ctype_tolower_loc();
              uVar20 = (ulong)(uint)(*pp_Var7)[iVar4];
            }
          }
        }
        param_3 = pbVar9;
        if ((uint)uVar20 != (uVar18 & 0xff)) {
          return 1;
        }
        goto LAB_004771b0;
      }
      goto LAB_004770b8;
    }
    if (iVar4 == 0 || param_2 == __s) {
      return 1;
    }
    if (((param_5 >> 2 & 1) != 0) && (iVar4 == 0x2e)) {
      if (param_1 == __s) {
        return 1;
      }
      if (((param_5 & 1) != 0) && (__s[-1] == 0x2f)) {
        return 1;
      }
    }
    if ((uVar1 != 0) && (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[uVar20] >> 8 & 1) != 0)) {
      pp_Var7 = __ctype_tolower_loc();
      uVar20 = (ulong)((*pp_Var7)[uVar20] & 0xff);
    }
    bVar2 = param_3[1] == 0x21;
    bVar3 = param_3[1] == 0x5e;
    uVar18 = (uint)uVar20;
    pbVar17 = param_3 + 2;
    if (!bVar3 && !bVar2) {
      pbVar17 = pbVar9;
    }
    pbVar11 = pbVar17 + 1;
    uVar19 = (ulong)*pbVar17;
LAB_00477570:
    do {
      uVar5 = (uint)uVar19;
      uVar14 = uVar5;
      if (uVar5 == 0x5b) {
        bVar12 = *pbVar11;
        if (bVar12 != 0x3d) {
          if (bVar12 != 0x3a) {
            if (bVar12 == 0x2e) {
              pbVar11 = (byte *)FUN_004768b8(pbVar11,&local_4);
              uVar14 = local_4;
              if (local_4 == 0xffffffff) {
                uVar14 = uVar18 + 1;
              }
              uVar14 = uVar14 & 0xff;
            }
            goto LAB_0047785c;
          }
          local_4 = 0;
          for (pbVar17 = pbVar11 + 1; *pbVar17 != 0; pbVar17 = pbVar17 + 1) {
            if ((*pbVar17 == 0x3a) && (pbVar17[1] == 0x5d)) {
              __size = (long)pbVar17 - (long)pbVar11;
              pcVar10 = malloc(__size);
              if (pcVar10 != (char *)0x0) {
                memcpy(pcVar10,pbVar11 + 1,__size - 1);
                lVar16 = 1;
                pcVar10[__size - 1] = '\0';
                goto LAB_004776a8;
              }
              local_4 = 0;
              goto LAB_00477ad8;
            }
          }
          goto LAB_00477618;
        }
        if ((pbVar11[2] != 0x3d) || (pbVar11[3] != 0x5d)) goto LAB_0047785c;
        bVar12 = pbVar11[1];
        if ((uVar1 == 0) || (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[bVar12] >> 8 & 1) == 0)) {
          local_4 = (uint)bVar12;
        }
        else {
          pp_Var7 = __ctype_tolower_loc();
          local_4 = (*pp_Var7)[bVar12];
        }
        param_3 = pbVar11 + 5;
        uVar19 = (ulong)pbVar11[4];
        if (local_4 == uVar18) goto LAB_00477a30;
        if (pbVar11[4] != 0) goto LAB_00477634;
        goto LAB_004775e4;
      }
LAB_0047785c:
      if (((param_5 >> 1 & 1) == 0) && (uVar5 == 0x5c)) {
        bVar12 = *pbVar11;
        uVar14 = (uint)bVar12;
        if (bVar12 == 0) {
          return 1;
        }
        pbVar11 = pbVar11 + 1;
        uVar13 = (uint)bVar12;
        if (uVar1 != 0) goto LAB_00477898;
LAB_00477880:
        param_3 = pbVar11 + 1;
        uVar19 = (ulong)*pbVar11;
      }
      else {
        if (uVar1 == 0) {
          uVar13 = uVar14;
          if (uVar5 != 0) goto LAB_00477880;
          goto LAB_004775e4;
        }
LAB_00477898:
        ppuVar6 = __ctype_b_loc();
        puVar15 = *ppuVar6;
        uVar13 = uVar14;
        if ((puVar15[uVar14] >> 8 & 1) != 0) {
          pp_Var7 = __ctype_tolower_loc();
          uVar13 = (*pp_Var7)[uVar14] & 0xff;
        }
        if (uVar5 == 0) goto LAB_004775e4;
        uVar19 = (ulong)*pbVar11;
        param_3 = pbVar11 + 1;
        if ((puVar15[uVar19] >> 8 & 1) != 0) {
          pp_Var7 = __ctype_tolower_loc();
          uVar19 = (ulong)((*pp_Var7)[uVar19] & 0xff);
        }
      }
      iVar4 = (int)uVar19;
      if (iVar4 == 0) goto LAB_004775e4;
      if (((param_5 & 1) != 0) && (iVar4 == 0x2f)) {
        return 1;
      }
      if (iVar4 == 0x2d) {
        bVar12 = pbVar11[1];
        uVar14 = (uint)bVar12;
        if (bVar12 == 0x5d) goto LAB_00477a28;
        pbVar17 = pbVar11 + 2;
        if (((param_5 & 2) == 0) && (bVar12 == 0x5c)) {
          uVar14 = (uint)pbVar11[2];
          pbVar17 = pbVar11 + 3;
        }
        if (uVar14 == 0) {
          return 1;
        }
        if ((uVar14 == 0x5b) && (*pbVar17 == 0x2e)) {
          pbVar17 = (byte *)FUN_004768b8(pbVar17,&local_4);
          if (local_4 == 0xffffffff) {
            uVar14 = uVar18 - 1 & 0xff;
          }
          else {
            uVar14 = local_4 & 0xff;
          }
        }
        if ((uVar1 != 0) && (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[uVar14] >> 8 & 1) != 0)) {
          pp_Var7 = __ctype_tolower_loc();
          uVar14 = (*pp_Var7)[uVar14] & 0xff;
        }
        param_3 = pbVar17 + 1;
        uVar19 = (ulong)*pbVar17;
        if ((int)(uVar13 - uVar14) < 1) goto LAB_004779f4;
        goto LAB_0047762c;
      }
LAB_00477a28:
      uVar14 = uVar13;
LAB_004779f4:
      if ((-1 < (int)(uVar18 - uVar13)) && ((int)(uVar18 - uVar14) < 1)) goto LAB_00477a30;
      pbVar11 = param_3;
    } while ((int)uVar19 != 0x5d);
LAB_00477a10:
    if (!bVar3 && !bVar2) {
      return 1;
    }
    goto LAB_004775ec;
  }
  if (uVar18 != 0x2a) {
LAB_004770b8:
    if ((uVar1 != 0) && (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[iVar4] >> 8 & 1) != 0)) {
      pp_Var7 = __ctype_tolower_loc();
      uVar20 = (ulong)(uint)(*pp_Var7)[iVar4];
    }
    param_3 = pbVar9;
    if ((uVar18 & 0xff) != (uint)uVar20) {
      return 1;
    }
    goto LAB_004771b0;
  }
  if (((param_5 >> 2 & 1) != 0) && (iVar4 == 0x2e)) {
    if (param_1 == __s) {
      return 1;
    }
    if (((param_5 & 1) != 0) && (__s[-1] == 0x2f)) {
      return 1;
    }
  }
  if (param_4 == pbVar9) {
    return 0;
  }
  pbVar9 = param_3 + 2;
  bVar12 = param_3[1];
  local_18 = param_5 & 1;
LAB_00477208:
  uVar18 = (uint)bVar12;
  if (uVar18 != 0x3f && uVar18 != 0x2a) goto code_r0x00477214;
  if ((local_18 != 0) && ((int)uVar20 == 0x2f)) {
    return 1;
  }
  if (uVar14 != 0) {
    if (uVar18 == 0x3f) {
      if (*pbVar9 != 0x28) goto LAB_004772b8;
      iVar4 = FUN_00476c40(0x3f,__s,param_2,pbVar9,param_4,param_5);
      if (iVar4 == 0) {
        return 0;
      }
      pbVar9 = (byte *)glob_patscan(pbVar9 + 1,param_4,0);
      if (pbVar9 == (byte *)0x0) {
        return 0;
      }
      goto LAB_004772a0;
    }
    if (*pbVar9 != 0x28) goto LAB_004772a0;
    for (pbVar17 = __s; pbVar17 < param_2; pbVar17 = pbVar17 + 1) {
      iVar4 = FUN_00476c40(0x2a,pbVar17,param_2,pbVar9,param_4,param_5);
      if (iVar4 == 0) {
        return 0;
      }
    }
    pbVar9 = (byte *)glob_patscan(pbVar9 + 1,param_4,0);
    if (pbVar9 != (byte *)0x0) goto LAB_004772a0;
LAB_00477330:
    if (uVar18 != 0) {
      return 0;
    }
    goto LAB_00477218;
  }
  if (uVar18 == 0x3f) {
LAB_004772b8:
    if ((int)uVar20 == 0) {
      return 1;
    }
    if (__s + 1 < param_2) {
      uVar20 = (ulong)__s[1];
    }
    else {
      uVar20 = 0;
    }
    __s = __s + 1;
  }
LAB_004772a0:
  if (param_4 == pbVar9) goto LAB_00477330;
  bVar12 = *pbVar9;
  pbVar9 = pbVar9 + 1;
  goto LAB_00477208;
code_r0x00477214:
  if (uVar18 == 0) {
LAB_00477218:
    if (((param_5 & 1) == 0) || ((param_5 >> 3 & 1) != 0)) {
      return 0;
    }
    pvVar8 = memchr(__s,0x2f,(long)param_2 - (long)__s);
    bVar2 = pvVar8 == (void *)0x0;
LAB_00477234:
    return (ulong)!bVar2;
  }
  if ((((param_2 == __s) && (uVar14 != 0)) && (uVar18 == 0x21)) && (*pbVar9 == 0x28)) {
    iVar4 = FUN_00476c40(0x21,param_2,param_2,pbVar9 + -1,param_4,param_5);
    return (ulong)(iVar4 == 0);
  }
  uVar5 = param_5 & 1;
  if (uVar18 == 0x2f) {
    if (uVar5 != 0) {
      do {
        if (param_2 <= __s) {
          return 1;
        }
        pbVar17 = __s + 1;
        bVar12 = *__s;
        __s = pbVar17;
      } while (bVar12 != 0x2f);
      iVar4 = FUN_00476f74(pbVar17,param_2,pbVar9,param_4,param_5);
      bVar2 = iVar4 == 0;
      goto LAB_00477234;
    }
  }
  else if (uVar5 != 0) {
    uVar5 = 0x2f;
  }
  pbVar17 = memchr(__s,uVar5,(long)param_2 - (long)__s);
  if (pbVar17 == (byte *)0x0) {
    pbVar17 = param_2;
  }
  if (((param_5 >> 1 & 1) == 0) && (uVar18 == 0x5c)) {
    uVar19 = (ulong)*pbVar9;
  }
  else {
    uVar19 = (ulong)uVar18;
  }
  uVar5 = (uint)uVar19;
  if ((uVar1 != 0) && (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[uVar19] >> 8 & 1) != 0)) {
    pp_Var7 = __ctype_tolower_loc();
    uVar5 = (*pp_Var7)[uVar19] & 0xff;
  }
  do {
    if (pbVar17 <= __s) {
      return 1;
    }
    if (((uVar14 == 0) ||
        ((*pbVar9 != 0x28 && (pcVar10 = strchr("?*+@!",(uint)pbVar9[-1]), pcVar10 == (char *)0x0))))
       && (uVar18 != 0x5b)) {
      uVar13 = (uint)*__s;
      if (uVar1 != 0) {
        uVar13 = (uint)*__s;
        ppuVar6 = __ctype_b_loc();
        if (((*ppuVar6)[uVar13] >> 8 & 1) != 0) {
          pp_Var7 = __ctype_tolower_loc();
          uVar13 = (*pp_Var7)[uVar13];
        }
      }
      if (uVar5 == uVar13) goto LAB_004774b8;
    }
    else {
LAB_004774b8:
      iVar4 = FUN_00476f74(__s,param_2,pbVar9 + -1,param_4,param_5 & 0xfffffffb);
      if (iVar4 == 0) {
        return 0;
      }
    }
    __s = __s + 1;
  } while( true );
LAB_004776a8:
  if (lVar16 == 0xf) goto code_r0x004776b4;
  if ((*pcVar10 == *(&PTR_DAT_00494c68)[lVar16]) &&
     (iVar4 = strcmp(pcVar10,(&PTR_DAT_00494c68)[lVar16]), iVar4 == 0)) {
    switch((int)lVar16) {
    case 2:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 3 & 1;
      break;
    case 3:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 10 & 1;
      break;
    case 4:
      ppuVar6 = __ctype_b_loc();
      local_4 = (byte)(*ppuVar6)[uVar20] & 1;
      break;
    case 5:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 1 & 1;
      break;
    case 6:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 0xb & 1;
      break;
    case 7:
      ppuVar6 = __ctype_b_loc();
      local_4 = (uint)((ulong)(long)(short)(*ppuVar6)[uVar20] >> 0x1f) & 1;
      break;
    case 8:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 9 & 1;
      break;
    case 9:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 0xe & 1;
      break;
    case 10:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 2 & 1;
      break;
    case 0xb:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 0xd & 1;
      break;
    case 0xc:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 8 & 1;
      break;
    case 0xd:
      ppuVar6 = __ctype_b_loc();
      if (((*ppuVar6)[uVar20] >> 3 & 1) == 0) {
        local_4 = (uint)(uVar18 == 0x5f);
      }
      else {
        local_4 = 1;
      }
      break;
    case 0xe:
      ppuVar6 = __ctype_b_loc();
      local_4 = (*ppuVar6)[uVar20] >> 0xc & 1;
      break;
    default:
      local_4 = (uint)((uVar20 & 0x80) == 0);
    }
    goto LAB_00477ad8;
  }
  lVar16 = lVar16 + 1;
  goto LAB_004776a8;
code_r0x004776b4:
  local_4 = 0xffffffff;
LAB_00477ad8:
  if (local_4 == 0xffffffff) {
    local_4 = 0;
  }
  else {
    pbVar11 = pbVar17 + 2;
  }
  free(pcVar10);
LAB_00477618:
  param_3 = pbVar11 + 1;
  uVar19 = (ulong)*pbVar11;
  if (local_4 != 0) {
LAB_00477a30:
    bVar12 = param_3[-1];
    pbVar17 = param_3 + -1;
    iVar4 = 1;
    goto LAB_00477a48;
  }
  if (*pbVar11 == 0) goto LAB_004775e4;
LAB_0047762c:
  if ((int)uVar19 == 0x5d) goto LAB_00477a10;
LAB_00477634:
  pbVar11 = param_3;
  if ((uVar1 != 0) && (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[uVar19] >> 8 & 1) != 0)) {
    pp_Var7 = __ctype_tolower_loc();
    uVar19 = (ulong)((*pp_Var7)[uVar19] & 0xff);
  }
  goto LAB_00477570;
LAB_00477a48:
  if (bVar12 == 0) goto LAB_004775e4;
  bVar12 = *pbVar17;
  param_3 = pbVar17 + 1;
  if (bVar12 == 0x5b) {
    if ((0x3d < pbVar17[1]) || ((0x2400400000000000U >> ((ulong)pbVar17[1] & 0x3f) & 1) == 0))
    goto LAB_00477a9c;
    iVar4 = iVar4 + 1;
  }
  else if (bVar12 == 0x5d) {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      if (bVar3 || bVar2) {
        return 1;
      }
      goto LAB_004775ec;
    }
  }
  else {
LAB_00477a9c:
    if (((param_5 & 2) == 0) && (bVar12 == 0x5c)) {
      if (pbVar17[1] == 0) {
        return 1;
      }
      param_3 = pbVar17 + 2;
    }
  }
  pbVar17 = param_3;
  goto LAB_00477a48;
LAB_004775e4:
  param_3 = pbVar9;
  if (uVar18 != 0x5b) {
    return 1;
  }
LAB_004775ec:
  if (param_3 == (byte *)0x0) {
    return 1;
  }
LAB_004771b0:
  __s = __s + 1;
  goto LAB_00476fc0;
}

