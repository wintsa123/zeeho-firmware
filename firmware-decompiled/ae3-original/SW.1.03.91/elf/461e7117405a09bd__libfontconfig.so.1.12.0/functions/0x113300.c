// 功能：功能未能确认；可见对 FcPatternCreate、FcPatternAddBool 的调用。
// rea decompile_all
// name: FUN_00113300
// address: 0x113300
// body: available
// range: 0x113300-0x114c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00113300(long param_1,char *param_2,uint param_3,long *param_4,long *param_5,
                 undefined8 *param_6)

{
  ulong *puVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  short *psVar13;
  char *pcVar14;
  size_t sVar15;
  char *pcVar16;
  char *pcVar17;
  long lVar18;
  void *pvVar19;
  long lVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined *puVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  uint *puVar27;
  ulong uVar28;
  undefined *puVar29;
  long lVar30;
  uint *__base;
  int *piVar31;
  int *piVar32;
  byte bVar33;
  undefined8 uVar34;
  double param3;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  uint *local_1e0;
  long local_1b0;
  long local_1a8;
  uint local_1a0;
  uint local_19c;
  long *local_188;
  char *local_170;
  char *local_168;
  int local_160;
  int local_15c;
  char *local_158;
  int local_148 [6];
  uint *local_130;
  char *local_128;
  char *local_120;
  int local_118;
  undefined4 uStack_114;
  void *local_110;
  int local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  char *local_e0;
  undefined1 local_1;
  
  local_148[0] = 0;
  local_148[1] = 0;
  local_148[2] = 0;
  local_148[3] = 0;
  local_148[4] = 0;
  local_148[5] = 0;
  local_130 = (uint *)0x0;
  local_128 = (char *)0x0;
  FUN_00110638();
  lVar12 = FcPatternCreate();
  if (lVar12 == 0) {
    return 0;
  }
  uVar26 = *(ulong *)(param_1 + 0x10);
  iVar7 = FcPatternAddBool(lVar12,"outline",(uint)uVar26 & 1);
  if (iVar7 != 0) {
    uVar28 = *(ulong *)(param_1 + 0x10);
    iVar7 = FcPatternAddBool(lVar12,"color",(uint)uVar28 & 0x4000);
    if ((iVar7 != 0) &&
       (iVar7 = FcPatternAddBool(lVar12,"scalable",(uVar26 & 1) != 0 || (uVar28 & 0x4000) != 0),
       iVar7 != 0)) {
      uVar21 = param_3 >> 0x10;
      if (uVar21 == 0) {
        dVar36 = 1.0;
        local_188 = (long *)0x0;
        dVar38 = 1.0;
LAB_00113928:
        param3 = -1.0;
        iVar7 = 0;
        bVar2 = 0;
        bVar3 = false;
        dVar35 = -1.0;
        bVar5 = false;
        local_1a0 = param_3;
LAB_00113560:
        iVar8 = FcPatternAddBool(lVar12,"variable",iVar7);
        if (iVar8 != 0) {
          psVar13 = (short *)FT_Get_Sfnt_Table(param_1,2);
          if (((psVar13 == (short *)0x0) || (0xfffd < (ushort)(*psVar13 - 1U))) ||
             ((char)psVar13[0x28] == '\0')) {
            local_158 = (char *)0x0;
          }
          else {
            local_158 = malloc(5);
            *(undefined4 *)local_158 = *(undefined4 *)(psVar13 + 0x28);
            local_158[4] = '\0';
          }
          if ((DAT_001455f8 >> 8 & 1) != 0) {
            putchar(10);
          }
          local_160 = FT_Get_Sfnt_Name_Count(param_1);
          if ((param_6 == (undefined8 *)0x0) || (__base = (uint *)*param_6, __base == (uint *)0x0))
          {
            __base = malloc((long)local_160 * 0x14);
            if (__base == (uint *)0x0) {
              local_160 = 0;
            }
            else {
              puVar27 = __base;
              for (uVar21 = 0; (int)uVar21 < local_160; uVar21 = uVar21 + 1) {
                iVar8 = FT_Get_Sfnt_Name(param_1,uVar21,&local_100);
                if (iVar8 == 0) {
                  *puVar27 = (uint)(ushort)local_100;
                  puVar27[1] = (uint)local_100._6_2_;
                  puVar27[2] = (uint)local_100._2_2_;
                  puVar27[3] = (uint)local_100._4_2_;
                  puVar27[4] = uVar21;
                }
                else {
                  *puVar27 = 0xffffffff;
                  puVar27[1] = 0xffffffff;
                  puVar27[2] = 0xffffffff;
                  puVar27[3] = 0xffffffff;
                  puVar27[4] = 0xffffffff;
                }
                puVar27 = puVar27 + 5;
              }
            }
            qsort(__base,(long)local_160,0x14,(__compar_fn_t)&LAB_00112d30);
            if (param_6 != (undefined8 *)0x0) {
              *param_6 = __base;
            }
          }
          local_168 = local_158;
          local_1a8 = 0;
LAB_00113678:
          local_1b0 = 0;
          uVar21 = (uint)*(ushort *)(&DAT_00125124 + local_1a8 * 2);
LAB_00113690:
          uVar9 = (uint)*(ushort *)(&DAT_0012512c + local_1b0 * 2);
          local_19c = uVar9;
          if (local_188 == (long *)0x0) {
LAB_001136d4:
            iVar8 = 0;
            iVar11 = local_160 + -1;
LAB_001136e8:
            do {
              if (iVar11 < iVar8) goto LAB_001136f0;
              local_15c = (iVar8 + iVar11) / 2;
              lVar18 = (long)local_15c;
              iVar10 = FT_Get_Sfnt_Name(param_1,__base[lVar18 * 5 + 4],&local_100);
              if (iVar10 != 0) {
                local_15c = 0;
LAB_00113ae4:
                piVar32 = (int *)0x0;
                piVar31 = (int *)0x0;
                pcVar17 = (char *)0x0;
                local_170 = (char *)0x0;
                local_1e0 = __base + (long)local_15c * 5 + 9;
                goto LAB_00113b14;
              }
              if ((ushort)local_100 <= uVar21) {
                bVar4 = false;
                if (uVar21 == (ushort)local_100) {
                  bVar4 = local_19c == local_100._6_2_;
                  if (local_19c < local_100._6_2_) goto LAB_00113abc;
                  if (!bVar4) goto LAB_00113ac8;
                  if (local_15c == 0) goto LAB_00113ae4;
                  if ((uVar21 == __base[lVar18 * 5 + -5]) && (local_19c == __base[lVar18 * 5 + -4]))
                  goto LAB_00113abc;
                }
                else {
LAB_00113ac8:
                  if (!bVar4) {
                    iVar8 = local_15c + 1;
                    goto LAB_001136e8;
                  }
                }
                if (local_15c != -1) goto LAB_00113ae4;
                goto LAB_001136f0;
              }
LAB_00113abc:
              iVar11 = local_15c + -1;
            } while( true );
          }
          if (uVar9 != 0x16 && uVar9 != 0x11) {
            if (uVar9 == 2) {
              local_19c = *(uint *)(local_188 + 1);
            }
            goto LAB_001136d4;
          }
          goto LAB_001136f0;
        }
      }
      else {
        iVar7 = FT_Get_MM_Var(param_1,&local_130);
        if (iVar7 == 0) {
          if (uVar21 == 0x8000) {
            param3 = -1.0;
            iVar7 = 0;
            dVar35 = -1.0;
            bVar2 = 0;
            bVar3 = false;
            bVar5 = false;
            for (uVar26 = 0; (uint)uVar26 < *local_130; uVar26 = (ulong)((uint)uVar26 + 1)) {
              lVar18 = *(long *)(local_130 + 4) + uVar26 * 0x30;
              dVar38 = (double)*(long *)(lVar18 + 8) * 1.52587890625e-05;
              dVar36 = (double)*(long *)(lVar18 + 0x10) * 1.52587890625e-05;
              if (((dVar38 <= dVar36) &&
                  (dVar37 = (double)*(long *)(lVar18 + 0x18) * 1.52587890625e-05, dVar36 <= dVar37))
                 && (dVar38 != dVar37)) {
                lVar18 = *(long *)(lVar18 + 0x20);
                if (lVar18 == 0x77647468) {
                  pcVar17 = "width";
                  param3 = 0.0;
                  bVar3 = true;
                }
                else if (lVar18 == 0x77676874) {
                  pcVar17 = "weight";
                  dVar38 = (double)FcWeightFromOpenTypeDouble(dVar38);
                  dVar37 = (double)FcWeightFromOpenTypeDouble(dVar37);
                  dVar35 = 0.0;
                  bVar5 = true;
                }
                else {
                  if (lVar18 != 0x6f70737a) goto LAB_00113530;
                  pcVar17 = "size";
                  bVar2 = 1;
                }
                pvVar19 = (void *)FcRangeCreateDouble(dVar38,dVar37);
                iVar7 = FcPatternAddRange(lVar12,pcVar17,pvVar19);
                if (iVar7 == 0) {
                  FcRangeDestroy(pvVar19);
                  goto LAB_0011338c;
                }
                iVar7 = 1;
                FcRangeDestroy(pvVar19);
              }
LAB_00113530:
            }
            if (iVar7 != 0) {
              dVar36 = 1.0;
              local_188 = (long *)0x0;
              dVar38 = 1.0;
              local_1a0 = param_3 & 0xffff;
              goto LAB_00113560;
            }
          }
          else if (uVar21 - 1 < local_130[2]) {
            dVar36 = 1.0;
            local_188 = (long *)(*(long *)(local_130 + 6) + (ulong)(uVar21 - 1) * 0x10);
            dVar38 = 1.0;
            for (uVar21 = 0; uVar21 < *local_130; uVar21 = uVar21 + 1) {
              lVar18 = *(long *)(local_130 + 4) + (ulong)uVar21 * 0x30;
              dVar35 = (double)*(long *)(lVar18 + 0x10) * 1.52587890625e-05;
              if (dVar35 == 0.0) {
                dVar35 = 1.0;
              }
              else {
                dVar35 = ((double)*(long *)(*local_188 + (ulong)uVar21 * 8) * 1.52587890625e-05) /
                         dVar35;
              }
              lVar18 = *(long *)(lVar18 + 0x20);
              if (lVar18 == 0x77647468) {
                dVar36 = dVar35;
              }
              else if (lVar18 == 0x77676874) {
                dVar38 = dVar35;
              }
              else if (lVar18 == 0x6f70737a) {
                iVar7 = FcPatternAddDouble(lVar12,"size");
                if (iVar7 == 0) goto LAB_0011338c;
              }
            }
            goto LAB_00113928;
          }
        }
      }
    }
  }
LAB_0011338c:
  local_158 = (char *)0x0;
  goto LAB_00113390;
  while( true ) {
    local_1e0 = local_1e0 + 5;
    if (local_100._6_2_ != local_19c) break;
LAB_00113b14:
    switch(uVar9) {
    case 1:
    case 0x10:
    case 0x15:
      piVar32 = local_148 + 1;
      if ((DAT_001455f8 >> 8 & 1) != 0) {
        printf("found family (n %2d p %d e %d l 0x%04x)",(uint)local_100._6_2_,
               (uint)(ushort)local_100,(uint)local_100._2_2_,(uint)local_100._4_2_);
      }
      pcVar17 = "family";
      piVar31 = local_148;
      local_170 = "familylang";
      break;
    case 2:
    case 0x11:
    case 0x16:
      if (iVar7 != 0) goto switchD_00113b38_caseD_3;
      if ((DAT_001455f8 >> 8 & 1) != 0) {
        printf("found style  (n %2d p %d e %d l 0x%04x) ",(uint)local_100._6_2_,
               (uint)(ushort)local_100,(uint)local_100._2_2_,(uint)local_100._4_2_);
      }
      pcVar17 = "style";
      piVar31 = local_148 + 2;
      local_170 = "stylelang";
      piVar32 = local_148 + 3;
      break;
    default:
      goto switchD_00113b38_caseD_3;
    case 4:
    case 0x12:
      piVar32 = local_148 + 5;
      if ((DAT_001455f8 >> 8 & 1) != 0) {
        printf("found full   (n %2d p %d e %d l 0x%04x)",(uint)local_100._6_2_,
               (uint)(ushort)local_100,(uint)local_100._2_2_,(uint)local_100._4_2_);
      }
      pcVar17 = "fullname";
      piVar31 = local_148 + 4;
      local_170 = "fullnamelang";
      break;
    case 7:
    case 8:
      if (local_168 == (char *)0x0) {
        pvVar19 = (void *)FUN_00112a78(&local_100);
        local_168 = (char *)FUN_00112d8c();
        free(pvVar19);
      }
switchD_00113b38_caseD_3:
      if (pcVar17 != (char *)0x0) break;
      goto LAB_00113dbc;
    }
    pcVar14 = (char *)FUN_00112a78(&local_100);
    uVar25 = (uint)local_100 & 0xffff;
    uVar24 = (uint)((ulong)local_100 >> 0x20) & 0xffff;
    if ((((ushort)local_100 == 1) && (local_100._2_2_ == 0)) &&
       (iVar8 = FUN_00112a28(local_f8,local_f0), iVar8 != 0)) {
      uVar24 = 0xb;
    }
    lVar18 = 0;
    do {
      if (((ushort)(&DAT_00125140)[lVar18 * 6] == uVar25) &&
         (((ushort)(&DAT_00125142)[lVar18 * 6] == 0xffff ||
          ((ushort)(&DAT_00125142)[lVar18 * 6] == uVar24)))) {
        puVar29 = &DAT_00125144 + (long)(int)lVar18 * 0xc;
        if ((&DAT_00125144)[(long)(int)lVar18 * 0xc] == '\0') {
          puVar29 = (undefined *)0x0;
        }
        goto LAB_00113cf0;
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 0x14f);
    puVar29 = (undefined *)0x0;
LAB_00113cf0:
    if ((DAT_001455f8 >> 8 & 1) == 0) {
      if (pcVar14 != (char *)0x0) goto LAB_00113d04;
    }
    else {
      puts(pcVar14);
LAB_00113d04:
      for (pcVar16 = pcVar14; *pcVar16 == ' '; pcVar16 = pcVar16 + 1) {
      }
      sVar15 = strlen(pcVar16);
      memmove(pcVar14,pcVar16,sVar15 + 1);
      for (pcVar16 = pcVar14 + sVar15; (pcVar14 < pcVar16 && (pcVar16[-1] == ' '));
          pcVar16 = pcVar16 + -1) {
      }
      *pcVar16 = '\0';
      iVar8 = 0;
      while (iVar11 = FcPatternGetString(lVar12,pcVar17,iVar8,&local_110), iVar11 == 0) {
        iVar11 = FUN_0011e438(local_110,pcVar14);
        if (iVar11 == 0) {
          free(pcVar14);
          goto LAB_00113dbc;
        }
        iVar8 = iVar8 + 1;
      }
      iVar8 = FcPatternAddString(lVar12,pcVar17,pcVar14);
      if (iVar8 == 0) goto LAB_00113d9c;
      free(pcVar14);
      if (puVar29 != (undefined *)0x0) {
        while (iVar8 = *piVar32, iVar8 < *piVar31) {
          iVar11 = FcPatternAddString(lVar12,local_170,"und");
          if (iVar11 == 0) goto LAB_00113390;
          *piVar32 = iVar8 + 1;
        }
        iVar11 = FcPatternAddString(lVar12,local_170,puVar29);
        if (iVar11 == 0) goto LAB_00113390;
        *piVar32 = iVar8 + 1;
      }
      *piVar31 = *piVar31 + 1;
    }
LAB_00113dbc:
    local_15c = local_15c + 1;
    if (((local_160 <= local_15c) ||
        (iVar8 = FT_Get_Sfnt_Name(param_1,*local_1e0,&local_100), iVar8 != 0)) ||
       ((ushort)local_100 != uVar21)) break;
  }
LAB_001136f0:
  local_1b0 = local_1b0 + 1;
  if (local_1b0 == 10) goto code_r0x00113704;
  goto LAB_00113690;
code_r0x00113704:
  local_1a8 = local_1a8 + 1;
  if (local_1a8 == 4) goto code_r0x00113718;
  goto LAB_00113678;
code_r0x001143f8:
  if ((DAT_001455f8 >> 8 & 1) != 0) {
    printf("complex_ features in this font: %s\n",pcVar14);
  }
LAB_00114480:
  free(local_110);
  free(local_100);
  if (pcVar14 != (char *)0x0) {
    iVar7 = FcPatternAddString(lVar12,"capability",pcVar14);
    if (iVar7 == 0) goto LAB_00113d9c;
    free(pcVar14);
  }
  goto LAB_00113ff8;
code_r0x00113718:
  if (param_6 == (undefined8 *)0x0) {
    free(__base);
  }
  if (((local_148[0] == 0) && (*(long *)(param_1 + 0x28) != 0)) &&
     (iVar8 = FUN_0011e438(*(long *)(param_1 + 0x28),&DAT_00130e0d), iVar8 != 0)) {
    if ((DAT_001455f8 >> 8 & 1) != 0) {
      printf("using FreeType family \"%s\"\n",*(char **)(param_1 + 0x28));
    }
    iVar8 = FcPatternAddString(lVar12,"family",*(undefined8 *)(param_1 + 0x28));
    if ((iVar8 == 0) || (iVar8 = FcPatternAddString(lVar12,"stylelang","en"), iVar8 == 0))
    goto LAB_00113390;
    local_148[0] = 1;
  }
  if ((((iVar7 == 0) && (local_148[2] == 0)) && (*(long *)(param_1 + 0x30) != 0)) &&
     (iVar8 = FUN_0011e438(*(long *)(param_1 + 0x30),&DAT_00130e0d), iVar8 != 0)) {
    if ((DAT_001455f8 >> 8 & 1) != 0) {
      printf("using FreeType style \"%s\"\n",*(char **)(param_1 + 0x30));
    }
    iVar8 = FcPatternAddString(lVar12,"style",*(undefined8 *)(param_1 + 0x30));
    if ((iVar8 == 0) || (iVar8 = FcPatternAddString(lVar12,"stylelang","en"), iVar8 == 0))
    goto LAB_00113390;
    local_148[2] = 1;
  }
  if (local_148[0] == 0) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      if (iVar7 == 0) goto LAB_00113ee0;
      goto LAB_00113fb0;
    }
    pcVar14 = strrchr(param_2,0x2f);
    pcVar17 = param_2;
    if (pcVar14 != (char *)0x0) {
      pcVar17 = pcVar14 + 1;
    }
    pcVar14 = strrchr(pcVar17,0x2e);
    if (pcVar14 == (char *)0x0) {
      sVar15 = strlen(pcVar17);
      pcVar14 = pcVar17 + sVar15;
    }
    sVar15 = (long)pcVar14 - (long)pcVar17;
    pcVar14 = malloc(sVar15 + 1);
    strncpy(pcVar14,pcVar17,sVar15);
    uVar21 = DAT_001455f8;
    pcVar14[sVar15] = '\0';
    if ((uVar21 >> 8 & 1) != 0) {
      printf("using filename for family %s\n",pcVar14);
    }
    iVar8 = FcPatternAddString(lVar12,"family",pcVar14);
    if (iVar8 != 0) {
      free(pcVar14);
      local_148[0] = local_148[0] + 1;
      if (iVar7 == 0) goto LAB_00113ee0;
      goto LAB_001141e4;
    }
LAB_00113d9c:
    free(pcVar14);
    goto LAB_00113390;
  }
  if (iVar7 == 0) {
LAB_00113ee0:
    pcVar17 = (char *)FT_Get_Postscript_Name(param_1);
    if (pcVar17 == (char *)0x0) {
      iVar7 = 0;
      while( true ) {
        local_110 = (void *)0x0;
        iVar8 = FUN_0011c1f8(lVar12,2,iVar7,&local_110);
        if ((iVar8 != 0) || (iVar8 = FcStrCmp(local_110,"en"), iVar8 == 0)) break;
        iVar7 = iVar7 + 1;
      }
      if (local_110 == (void *)0x0) {
        iVar7 = 0;
      }
      iVar7 = FUN_0011c1f8(lVar12,1,iVar7,&local_120);
      pcVar17 = local_120;
      if (iVar7 != 0) goto LAB_00113390;
      sVar15 = strlen(local_120);
      for (uVar26 = 0; (sVar15 != uVar26 && (uVar26 != 0xff)); uVar26 = uVar26 + 1) {
        bVar33 = pcVar17[uVar26];
        pcVar14 = strchr("\x04()/<>[]{}\t\f\r\n ",(uint)bVar33);
        if (pcVar14 != (char *)0x0) {
          bVar33 = 0x2d;
        }
        *(byte *)((long)&local_100 + uVar26) = bVar33;
      }
      *(undefined1 *)((long)&local_100 + (uVar26 & 0xffffffff)) = 0;
    }
    else {
      strncpy((char *)&local_100,pcVar17,0xff);
      local_1 = 0;
    }
    iVar7 = FcPatternAddString(lVar12,"postscriptname",&local_100);
    if (iVar7 == 0) goto LAB_00113390;
  }
  if (param_2 != (char *)0x0) {
LAB_001141e4:
    if ((*param_2 != '\0') && (iVar7 = FcPatternAddString(lVar12,"file",param_2), iVar7 == 0))
    goto LAB_00113390;
  }
LAB_00113fb0:
  iVar7 = FcPatternAddInteger(lVar12,"index",local_1a0);
  if (iVar7 == 0) goto LAB_00113390;
  lVar18 = FT_Get_Sfnt_Table(param_1,0);
  if (lVar18 == 0) {
    uVar22 = 0;
  }
  else {
    uVar22 = *(undefined4 *)(lVar18 + 8);
  }
  iVar7 = FcPatternAddInteger(lVar12,"fontversion",uVar22);
  if (iVar7 == 0) goto LAB_00113390;
  if (psVar13 != (short *)0x0) {
    if ((ushort)(*psVar13 - 1U) < 0xfffe) {
      puVar23 = &DAT_00125101;
      puVar29 = (undefined *)0x0;
      do {
        uVar21 = (uint)(byte)puVar23[-1];
        if ((byte)puVar23[-1] < 0x20) {
          puVar1 = (ulong *)(psVar13 + 0x34);
        }
        else {
          uVar21 = uVar21 - 0x20;
          puVar1 = (ulong *)(psVar13 + 0x38);
        }
        if (((ulong)(uint)(1 << (ulong)(uVar21 & 0x1f)) & *puVar1) != 0) {
          if (puVar29 != (undefined *)0x0) goto LAB_001142f0;
          puVar29 = puVar23;
        }
        puVar23 = puVar23 + 7;
      } while (puVar23 != (undefined *)((long)&DAT_0012511c + 1));
LAB_00114278:
      dVar35 = (double)FcWeightFromOpenTypeDouble((double)(ushort)psVar13[2] * dVar38);
      if (((DAT_001455f8 >> 8 & 1) != 0) && (dVar35 != -1.0)) {
        printf("\tos2 weight class %d multiplier %g maps to weight %g\n",(uint)(ushort)psVar13[2],
               dVar38,dVar35);
      }
      switch((uint)(ushort)psVar13[3]) {
      case 1:
        param3 = 50.0;
        break;
      case 2:
        param3 = 63.0;
        break;
      case 3:
        param3 = 75.0;
        break;
      case 4:
        param3 = 87.0;
        break;
      case 5:
        param3 = 100.0;
        break;
      case 6:
        param3 = 113.0;
        break;
      case 7:
        param3 = 125.0;
        break;
      case 8:
        param3 = 150.0;
        break;
      case 9:
        param3 = 200.0;
      }
      param3 = param3 * dVar36;
      if (((DAT_001455f8 >> 8 & 1) != 0) && (param3 != -1.0)) {
        printf("\tos2 width class %d multiplier %g maps to width %g\n",(uint)(ushort)psVar13[3],
               dVar36,param3);
      }
    }
    else {
      if (*psVar13 != -1) {
LAB_001142f0:
        puVar29 = (undefined *)0x0;
        goto LAB_00114278;
      }
      puVar29 = (undefined *)0x0;
    }
    local_120 = (char *)0x0;
    local_110 = (void *)0x0;
    local_100 = (void *)0x0;
    iVar7 = FT_Load_Sfnt_Table(param_1,0x53696c66,0,0,&local_120);
    uVar6 = entry(param_1,0x47504f53,&local_100);
    uVar21 = entry(param_1,0x47535542,&local_110);
    if ((iVar7 == 0 || (uVar21 & 0xffff) != 0) || (uVar6 != 0)) {
      lVar18 = 0;
      if (iVar7 == 0) {
        lVar18 = 0xd;
      }
      pcVar14 = malloc(lVar18 + ((ulong)(uVar21 & 0xffff) + (ulong)uVar6) * 0xe);
      if (pcVar14 != (char *)0x0) {
        *pcVar14 = '\0';
        if (iVar7 == 0) {
          strcpy(pcVar14,"ttable:Silf ");
        }
        uVar9 = 0;
        uVar24 = 0;
LAB_001143e8:
        if ((int)(uVar21 & 0xffff) <= (int)uVar24) {
          if ((int)(uint)uVar6 <= (int)uVar9) goto code_r0x001143f8;
          if (uVar24 == (uVar21 & 0xffff)) {
            lVar18 = (long)(int)uVar9;
            uVar9 = uVar9 + 1;
            FUN_001078a8(pcVar14,*(undefined8 *)((long)local_100 + lVar18 * 8));
            goto LAB_001143e8;
          }
        }
        uVar26 = *(ulong *)((long)local_110 + (long)(int)uVar24 * 8);
        if (uVar9 == uVar6) {
LAB_001144f4:
          uVar28 = uVar26;
LAB_001144fc:
          FUN_001078a8(pcVar14,uVar28);
          uVar24 = uVar24 + 1;
        }
        else {
          uVar28 = *(ulong *)((long)local_100 + (long)(int)uVar9 * 8);
          if (uVar26 < uVar28) goto LAB_001144f4;
          uVar9 = uVar9 + 1;
          if (uVar28 == uVar26) goto LAB_001144fc;
          FUN_001078a8(pcVar14);
        }
        goto LAB_001143e8;
      }
    }
    pcVar14 = (char *)0x0;
    goto LAB_00114480;
  }
  puVar29 = (undefined *)0x0;
LAB_00113ff8:
  bVar4 = (bool)(bVar2 ^ 1);
  if (psVar13 == (short *)0x0) {
    bVar4 = false;
  }
  if ((bVar4) && ((ushort)(*psVar13 - 5U) < 0xfffa)) {
    uVar34 = FUN_00123b80(psVar13[0x41]);
    FUN_001231b0(uVar34,0);
    dVar36 = (double)FUN_00123c00();
    uVar34 = FUN_00123b80(psVar13[0x42]);
    FUN_001231b0(uVar34,0);
    dVar38 = (double)FUN_00123c00();
    if (dVar36 == dVar38) {
      iVar7 = FcPatternAddDouble(dVar36,lVar12,"size");
      if (iVar7 == 0) goto LAB_00113390;
    }
    else {
      pvVar19 = (void *)FcRangeCreateDouble(dVar36,dVar38);
      iVar7 = FcPatternAddRange(lVar12,"size",pvVar19);
      if (iVar7 == 0) {
        FcRangeDestroy(pvVar19);
        goto LAB_00113390;
      }
      FcRangeDestroy(pvVar19);
    }
  }
  iVar7 = FT_Get_PS_Font_Info(param_1,&local_100);
  pcVar17 = local_e0;
  if (iVar7 == 0) {
    if ((dVar35 == -1.0) && (local_e0 != (char *)0x0)) {
      lVar18 = 0;
      do {
        iVar7 = FUN_0011e438(pcVar17,*(undefined8 *)((long)&PTR_DAT_00143cf0 + lVar18));
        if (iVar7 == 0) {
          iVar7 = *(int *)((long)&DAT_00143cf8 + lVar18);
          goto LAB_001140c8;
        }
        lVar18 = lVar18 + 0x10;
      } while (lVar18 != 0x170);
      iVar7 = -1;
LAB_001140c8:
      dVar35 = (double)iVar7;
      if ((DAT_001455f8 >> 8 & 1) != 0) {
        printf("\tType1 weight %s maps to %g\n",local_e0,dVar35);
      }
    }
    if (local_168 == (char *)0x0) {
      local_168 = (char *)FUN_00112d8c(local_f8);
      goto LAB_00114100;
    }
  }
  else {
LAB_00114100:
    if (((local_168 == (char *)0x0) &&
        (iVar7 = FT_Get_BDF_Property(param_1,"FOUNDRY",&local_120), iVar7 == 0)) &&
       ((int)local_120 == 1)) {
      local_168 = (char *)CONCAT44(uStack_114,local_118);
    }
  }
  if (param3 != -1.0) goto LAB_00114580;
  iVar7 = FT_Get_BDF_Property(param_1,"RELATIVE_SETWIDTH",&local_120);
  if ((iVar7 == 0) && ((int)local_120 - 2U < 2)) {
    switch((local_118 + 5) / 10) {
    case 1:
      param3 = 50.0;
      break;
    case 2:
      param3 = 63.0;
      break;
    case 3:
      param3 = 75.0;
      break;
    case 4:
      param3 = 87.0;
      break;
    case 5:
      param3 = 100.0;
      break;
    case 6:
      param3 = 113.0;
      break;
    case 7:
      param3 = 125.0;
      break;
    case 8:
      param3 = 150.0;
      break;
    case 9:
      param3 = 200.0;
      break;
    default:
      goto switchD_00114198_default;
    }
  }
  else {
switchD_00114198_default:
    iVar7 = FT_Get_BDF_Property(param_1,"SETWIDTH_NAME",&local_120);
    if (((iVar7 == 0) && ((int)local_120 == 1)) &&
       (lVar18 = CONCAT44(uStack_114,local_118), lVar18 != 0)) {
      lVar30 = 0;
      do {
        iVar7 = FUN_0011e438(lVar18,*(undefined8 *)((long)&PTR_s_ultracondensed_00143e60 + lVar30));
        if (iVar7 == 0) {
          iVar7 = *(int *)((long)&DAT_00143e68 + lVar30);
          goto LAB_0011488c;
        }
        lVar30 = lVar30 + 0x10;
      } while (lVar30 != 0xa0);
      iVar7 = -1;
LAB_0011488c:
      param3 = (double)iVar7;
      if ((DAT_001455f8 >> 8 & 1) != 0) {
        printf("\tsetwidth %s maps to %g\n",(char *)CONCAT44(uStack_114,local_118),param3);
      }
    }
  }
LAB_00114580:
  iVar7 = 0;
  bVar4 = false;
  iVar8 = -1;
  while (iVar11 = FcPatternGetString(lVar12,"style",iVar7,&local_128), iVar11 == 0) {
    if (dVar35 == -1.0) {
      iVar11 = FUN_001079c4(local_128,&PTR_DAT_00143cf0,0x17);
      dVar35 = (double)iVar11;
      if ((DAT_001455f8 >> 8 & 1) != 0) {
        printf("\tStyle %s maps to weight %g\n",local_128,dVar35);
      }
    }
    if (param3 == -1.0) {
      iVar11 = FUN_001079c4(local_128,&PTR_s_ultracondensed_00143e60,10);
      param3 = (double)iVar11;
      if ((DAT_001455f8 >> 8 & 1) != 0) {
        printf("\tStyle %s maps to width %g\n",local_128,param3);
      }
    }
    if ((iVar8 == -1) &&
       (iVar8 = FUN_001079c4(local_128,&PTR_s_italic_00143f00,3), (DAT_001455f8 >> 8 & 1) != 0)) {
      printf("\tStyle %s maps to slant %d\n",local_128,iVar8);
    }
    if (bVar4 == false) {
      iVar11 = FUN_001079c4(local_128,&PTR_s_shadow_00143f30,6);
      bVar4 = 0 < iVar11;
      if ((DAT_001455f8 >> 8 & 1) != 0) {
        printf("\tStyle %s maps to decorative %d\n",local_128,(uint)bVar4);
      }
    }
    iVar7 = iVar7 + 1;
  }
  if ((iVar8 == -1) && (iVar8 = 100, (*(ulong *)(param_1 + 0x18) & 1) == 0)) {
    iVar8 = 0;
  }
  if ((dVar35 == -1.0) && (dVar35 = 200.0, (*(ulong *)(param_1 + 0x18) & 2) == 0)) {
    dVar35 = 100.0;
  }
  if (param3 == -1.0) {
    param3 = 100.0;
  }
  if (local_168 == (char *)0x0) {
    local_168 = "unknown";
  }
  iVar7 = FcPatternAddInteger(lVar12,"slant",iVar8);
  if ((((iVar7 == 0) ||
       ((!bVar5 && (iVar7 = FcPatternAddDouble(dVar35,lVar12,"weight"), iVar7 == 0)))) ||
      ((!bVar3 && (iVar7 = FcPatternAddDouble(param3,lVar12,"width"), iVar7 == 0)))) ||
     ((iVar7 = FcPatternAddString(lVar12,"foundry",local_168), iVar7 == 0 ||
      (iVar7 = FcPatternAddBool(lVar12,"decorative",bVar4), iVar7 == 0)))) goto LAB_00113390;
  if ((param_4 == (long *)0x0) || (*param_4 == 0)) {
    lVar18 = FcFreeTypeCharSet(param_1,0);
    if (param_4 != (long *)0x0) {
      lVar30 = FcCharSetCopy();
      *param_4 = lVar30;
    }
  }
  else {
    lVar18 = FcCharSetCopy();
  }
  if (lVar18 == 0) goto LAB_00113390;
  if (*(long *)(param_1 + 0xa8) == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = *(int *)(*(long *)(param_1 + 0xa8) + 8) == 0x73796d62;
  }
  iVar7 = FcPatternAddBool(lVar12,"symbol",bVar5);
  if (iVar7 == 0) goto LAB_00113390;
  iVar7 = FUN_00112de8(param_1);
  iVar8 = FT_Get_BDF_Property(param_1,"SPACING",&local_120);
  if (((iVar8 == 0) && ((int)local_120 == 1)) &&
     (pcVar17 = (char *)CONCAT44(uStack_114,local_118), pcVar17 != (char *)0x0)) {
    iVar8 = strcmp(pcVar17,"c");
    if ((iVar8 == 0) || (iVar8 = strcmp(pcVar17,"C"), iVar8 == 0)) {
      iVar7 = 0x6e;
    }
    else {
      iVar8 = strcmp(pcVar17,"m");
      if ((iVar8 == 0) || (iVar8 = strcmp(pcVar17,"M"), iVar8 == 0)) {
        iVar7 = 100;
      }
      else {
        iVar8 = strcmp(pcVar17,"p");
        if (iVar8 == 0) {
          iVar7 = 0;
        }
        else {
          iVar8 = strcmp(pcVar17,"P");
          if (iVar8 == 0) {
            iVar7 = 0;
          }
        }
      }
    }
  }
  iVar8 = FcCharSetCount(lVar18);
  if (((iVar8 != 0) || (iVar8 = FT_Get_BDF_Property(param_1,"PIXEL_SIZE",&local_120), iVar8 != 0))
     && (iVar8 = FcPatternAddCharSet(lVar12,"charset",lVar18), iVar8 != 0)) {
    if (bVar5 == false) {
      if ((param_5 == (long *)0x0) || (*param_5 == 0)) {
        lVar30 = FUN_00116660(lVar18,puVar29);
        if (param_5 != (long *)0x0) {
          lVar20 = FcLangSetCopy();
          *param_5 = lVar20;
        }
      }
      else {
        lVar30 = FcLangSetCopy();
      }
      if (lVar30 == 0) goto LAB_00114a64;
    }
    else {
      lVar30 = FcLangSetCreate();
    }
    iVar8 = FcPatternAddLangSet(lVar12,"lang",lVar30);
    if (iVar8 == 0) {
      FcLangSetDestroy(lVar30);
    }
    else {
      FcLangSetDestroy(lVar30);
      if ((iVar7 == 0) || (iVar7 = FcPatternAddInteger(lVar12,"spacing",iVar7), iVar7 != 0)) {
        if ((*(ulong *)(param_1 + 0x10) & 1) == 0) {
          lVar30 = 0;
          do {
            if (*(int *)(param_1 + 0x38) <= (int)lVar30) {
              iVar7 = FcPatternAddBool(lVar12,"antialias",0);
              if (iVar7 != 0) goto LAB_00114ab8;
              break;
            }
            if (((*(int *)(param_1 + 0x38) == 1) &&
                (iVar7 = FT_Get_BDF_Property(param_1,"PIXEL_SIZE",&local_110), iVar7 == 0)) &&
               ((int)local_110 == 2)) {
              dVar36 = (double)local_108;
            }
            else {
              dVar36 = (double)*(long *)(*(long *)(param_1 + 0x40) + lVar30 * 0x20 + 0x18) *
                       0.015625;
            }
            lVar30 = lVar30 + 1;
            iVar7 = FcPatternAddDouble(dVar36,lVar12,"pixelsize");
          } while (iVar7 != 0);
        }
        else {
LAB_00114ab8:
          lVar30 = FT_Get_X11_Font_Format(param_1);
          if ((lVar30 == 0) || (iVar7 = FcPatternAddString(lVar12,"fontformat",lVar30), iVar7 != 0))
          {
            FcCharSetDestroy(lVar18);
            if (local_158 == (char *)0x0) {
              return lVar12;
            }
            free(local_158);
            return lVar12;
          }
        }
      }
    }
  }
LAB_00114a64:
  FcCharSetDestroy(lVar18);
LAB_00113390:
  FcPatternDestroy(lVar12);
  if (local_158 != (char *)0x0) {
    free(local_158);
  }
  return 0;
}

