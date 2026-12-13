// 功能：功能未能确认；可见对 poptReadFile、__ctype_b_loc 的调用。
// rea decompile_all
// name: poptReadConfigFile
// address: 0x105744
// body: available
// range: 0x105744-0x105c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int poptReadConfigFile(long param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte *__ptr;
  ushort **ppuVar9;
  ushort *puVar10;
  size_t sVar11;
  byte *pbVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  byte *__pattern;
  byte *pbVar16;
  byte *__s1;
  byte *__s;
  char *pcVar17;
  byte *__s_00;
  byte *local_60;
  long local_58;
  byte *local_50;
  long local_48;
  byte *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  char *local_20;
  char *local_18;
  undefined8 local_10;
  long local_8;
  
  local_58 = 0;
  local_60 = (byte *)0x0;
  iVar5 = poptReadFile(param_2,&local_60,&local_58,1);
  lVar4 = local_58;
  pbVar16 = local_60;
  if (iVar5 == 0) {
    if ((local_60 == (byte *)0x0) || (local_58 == 0)) {
      return -0x16;
    }
    __ptr = malloc(local_58 + 1);
    if (__ptr != (byte *)0x0) {
      pbVar1 = pbVar16 + lVar4;
      __pattern = __ptr;
LAB_00105800:
      if (pbVar16 < pbVar1) {
        bVar3 = *pbVar16;
        if (bVar3 == 10) {
          *__pattern = 0;
          __pattern = __ptr;
          while( true ) {
            bVar3 = *__pattern;
            if ((bVar3 == 0) || (ppuVar9 = __ctype_b_loc(), ((*ppuVar9)[bVar3] >> 0xd & 1) == 0))
            break;
            __pattern = __pattern + 1;
          }
          if (bVar3 != 0x23 && bVar3 != 0) {
            local_50 = (byte *)0x0;
            local_48 = 0;
            if (*(long *)(param_1 + 0x2a8) != 0) {
              local_40 = (byte *)0x0;
              local_38 = 0;
              local_30 = 0;
              uStack_28 = 0;
              local_20 = (char *)0x0;
              local_18 = (char *)0x0;
              local_10 = 0;
              local_8 = 0;
              pbVar12 = __pattern;
              while (bVar3 = *pbVar12, bVar3 != 0) {
                ppuVar9 = __ctype_b_loc();
                __s1 = pbVar12 + 1;
                if (((*ppuVar9)[bVar3] >> 0xd & 1) != 0) {
                  *pbVar12 = 0;
                  iVar5 = glob_pattern_p((char *)__pattern,1);
                  if (iVar5 == 0) {
                    iVar5 = strcmp((char *)__pattern,*(char **)(param_1 + 0x2a8));
                  }
                  else {
                    DAT_0011926c = DAT_0011926c | 0x20;
                    iVar5 = fnmatch((char *)__pattern,*(char **)(param_1 + 0x2a8),DAT_0011926c);
                  }
                  if (iVar5 != 0) goto LAB_00105a44;
                  goto LAB_001058ec;
                }
                pbVar12 = __s1;
              }
            }
          }
          goto LAB_00105a50;
        }
        if (bVar3 != 0x5c) {
          *__pattern = bVar3;
          __pattern = __pattern + 1;
          goto LAB_00105a50;
        }
        *__pattern = 0x5c;
        pbVar12 = pbVar16 + 1;
        if ((pbVar12 < pbVar1) && (pbVar16[1] != 10)) {
          __pattern[1] = pbVar16[1];
          __pattern = __pattern + 2;
        }
        goto LAB_00105c54;
      }
      free(__ptr);
    }
    if (local_60 != (byte *)0x0) {
      free(local_60);
      return 0;
    }
  }
  else {
    piVar8 = __errno_location();
    if (*piVar8 != 2) {
      return iVar5;
    }
  }
  return 0;
LAB_001058ec:
  if (*__s1 == 0) goto LAB_00105a44;
  puVar10 = *ppuVar9;
  if ((puVar10[*__s1] >> 0xd & 1) == 0) {
    pbVar12 = __s1;
    goto LAB_00105908;
  }
  __s1 = __s1 + 1;
  goto LAB_001058ec;
LAB_00105908:
  if (*pbVar12 == 0) goto LAB_00105a44;
  __s_00 = pbVar12 + 1;
  if ((puVar10[*pbVar12] >> 0xd & 1) != 0) {
    *pbVar12 = 0;
    goto LAB_0010595c;
  }
  pbVar12 = __s_00;
  goto LAB_00105908;
LAB_0010595c:
  bVar3 = *__s_00;
  if (bVar3 == 0) goto LAB_00105a44;
  if ((puVar10[bVar3] >> 0xd & 1) == 0) {
    pbVar12 = __s_00;
    goto LAB_00105974;
  }
  __s_00 = __s_00 + 1;
  goto LAB_0010595c;
LAB_00105974:
  if (*pbVar12 == 0) goto LAB_00105c64;
  __s = pbVar12 + 1;
  if ((puVar10[*pbVar12] >> 0xd & 1) != 0) {
    *pbVar12 = 0;
    goto LAB_00105994;
  }
  pbVar12 = __s;
  goto LAB_00105974;
LAB_00105c64:
  if (bVar3 == 0x2d) {
LAB_00105a44:
    if (local_50 == (byte *)0x0) goto LAB_00105a50;
  }
  else {
LAB_0010599c:
    uVar13 = 0;
    __s = pbVar12;
LAB_001059a0:
    if (*__s_00 == 0x2d) {
      if ((int)uVar13 != 0) {
        bVar3 = __s_00[1];
        if (bVar3 == 0x2d) {
          __s_00 = __s_00 + 2;
LAB_001059c0:
          local_40 = __s_00;
        }
        else {
          if (__s_00[2] != 0) goto LAB_00105a84;
LAB_00105a7c:
          local_38 = CONCAT71(local_38._1_7_,bVar3);
        }
        iVar5 = poptParseArgvString(__s,&local_10,&local_8);
        lVar4 = local_8;
        if (iVar5 == 0) {
          iVar2 = (int)local_10;
          local_38 = CONCAT44(0x40000000,(undefined4)local_38);
          iVar5 = 0;
          for (lVar15 = 0; (int)lVar15 < iVar2; lVar15 = lVar15 + 1) {
            pcVar17 = *(char **)(lVar4 + lVar15 * 8);
            iVar6 = strncmp(pcVar17,"--POPTdesc=",0xb);
            if (iVar6 == 0) {
              local_20 = pcVar17 + 0xc;
              if ((pcVar17[0xc] == '$') && (pcVar17[0xd] == '\"')) {
                local_20 = pcVar17 + 0xd;
              }
              uVar7 = local_38._4_4_ & 0xbfffffff;
LAB_00105b90:
              iVar5 = iVar5 + -1;
              local_38 = CONCAT44(uVar7,(undefined4)local_38);
            }
            else {
              iVar6 = strncmp(pcVar17,"--POPTargs=",0xb);
              if (iVar6 == 0) {
                local_18 = pcVar17 + 0xc;
                if ((pcVar17[0xc] == '$') && (pcVar17[0xd] == '\"')) {
                  local_18 = pcVar17 + 0xd;
                }
                uVar7 = local_38._4_4_ & 0xbfffffff | 1;
                goto LAB_00105b90;
              }
              if ((int)lVar15 != iVar5) {
                *(char **)(lVar4 + (long)iVar5 * 8) = pcVar17;
              }
            }
            iVar5 = iVar5 + 1;
          }
          if (iVar2 < 0) {
            iVar2 = 0;
          }
          if (iVar5 != iVar2) {
            *(undefined8 *)(lVar4 + (long)iVar5 * 8) = 0;
            local_10 = CONCAT44(local_10._4_4_,iVar5);
          }
          iVar5 = strcmp((char *)__s1,"alias");
          if (iVar5 == 0) {
            uVar14 = 0;
          }
          else {
            iVar5 = strcmp((char *)__s1,"exec");
            if (iVar5 != 0) goto LAB_00105a44;
            uVar14 = 1;
          }
          poptAddItem(param_1,&local_40,uVar14);
        }
      }
      goto LAB_00105a44;
    }
LAB_00105a84:
    iVar5 = poptReadFile(__s_00,&local_50,&local_48,1);
    lVar4 = local_48;
    pbVar12 = local_50;
    if (iVar5 != 0) goto LAB_00105a44;
    if (local_50 == (byte *)0x0) goto LAB_00105a50;
    if (local_48 != 0) {
      if (*__s != 0) {
        sVar11 = strlen((char *)__s);
        local_50 = realloc(pbVar12,lVar4 + sVar11 + 1);
        if (local_50 == (byte *)0x0) goto LAB_00105a50;
        (local_50 + local_48 + -1)[0] = 0x20;
        (local_50 + local_48 + -1)[1] = 0;
        strcpy((char *)(local_50 + local_48),(char *)__s);
        local_48 = local_48 + sVar11 + 1;
      }
      __s = local_50;
      pcVar17 = strrchr((char *)__s_00,0x2f);
      if ((pcVar17 == (char *)0x0) || (__s_00 = (byte *)(pcVar17 + 1), __s_00 != (byte *)0x0)) {
        if (__s_00[1] == 0) {
          bVar3 = *__s_00;
          goto LAB_00105a7c;
        }
        goto LAB_001059c0;
      }
      goto LAB_00105a44;
    }
  }
  free(local_50);
LAB_00105a50:
  pbVar12 = pbVar16;
LAB_00105c54:
  pbVar16 = pbVar12 + 1;
  goto LAB_00105800;
LAB_00105994:
  uVar13 = (ulong)*__s;
  pbVar12 = __s;
  if (*__s == 0) goto LAB_0010599c;
  if ((puVar10[uVar13] >> 0xd & 1) == 0) goto LAB_001059a0;
  __s = __s + 1;
  goto LAB_00105994;
}

