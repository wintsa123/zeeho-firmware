// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010c9c4
// address: 0x10c9c4
// body: available
// range: 0x10c9c4-0x10d033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_0010c9c4(void *param_1,ulong *param_2,ulong param_3,undefined4 param_4)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  __mode_t _Var5;
  undefined4 uVar6;
  size_t sVar7;
  char *pcVar8;
  int *piVar9;
  FILE *pFVar10;
  __off64_t _Var11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  long local_a0 [4];
  undefined1 auStack_80 [48];
  ulong local_50;
  int local_48;
  
  switch(param_4) {
  case 0:
    if (*(char **)((long)param_1 + 0x18) != (char *)0x0) {
      pFVar10 = fopen64(*(char **)((long)param_1 + 0x18),"rb");
      *(FILE **)((long)param_1 + 0x20) = pFVar10;
      if (pFVar10 == (FILE *)0x0) {
        piVar9 = __errno_location();
        iVar3 = *piVar9;
        uVar6 = 0xb;
        break;
      }
    }
    if ((*(long *)((long)param_1 + 0x78) == 0) ||
       (iVar3 = FUN_0010c970(*(undefined8 *)((long)param_1 + 0x20),*(long *)((long)param_1 + 0x78),
                             param_1), -1 < iVar3)) {
      *(undefined8 *)((long)param_1 + 0x88) = 0;
      return 0;
    }
    return 0xffffffffffffffff;
  case 1:
    if (*(long *)((long)param_1 + 0x80) != 0) {
      uVar12 = *(long *)((long)param_1 + 0x80) - *(long *)((long)param_1 + 0x88);
      if (uVar12 < param_3) {
        param_3 = uVar12;
      }
    }
    sVar7 = fread(param_2,1,param_3,*(FILE **)((long)param_1 + 0x20));
    if ((sVar7 != 0) || (iVar3 = ferror(*(FILE **)((long)param_1 + 0x20)), iVar3 == 0)) {
      *(size_t *)((long)param_1 + 0x88) = *(long *)((long)param_1 + 0x88) + sVar7;
      return sVar7;
    }
    piVar9 = __errno_location();
    iVar3 = *piVar9;
    uVar6 = 5;
    break;
  case 2:
    if (*(long *)((long)param_1 + 0x18) == 0) {
      return 0;
    }
    fclose(*(FILE **)((long)param_1 + 0x20));
    *(undefined8 *)((long)param_1 + 0x20) = 0;
    return 0;
  case 3:
    if (param_3 < 0x40) {
      return 0xffffffffffffffff;
    }
    lVar1 = (long)param_1 + 0x68;
    iVar3 = zip_error_code_zip(lVar1);
    if (iVar3 == 0) {
      uVar12 = *(ulong *)((long)param_1 + 0x30);
      *param_2 = *(ulong *)((long)param_1 + 0x28);
      param_2[1] = uVar12;
      uVar12 = *(ulong *)((long)param_1 + 0x40);
      param_2[2] = *(ulong *)((long)param_1 + 0x38);
      param_2[3] = uVar12;
      uVar12 = *(ulong *)((long)param_1 + 0x50);
      param_2[4] = *(ulong *)((long)param_1 + 0x48);
      param_2[5] = uVar12;
      uVar12 = *(ulong *)((long)param_1 + 0x60);
      param_2[6] = *(ulong *)((long)param_1 + 0x58);
      param_2[7] = uVar12;
      return 0x40;
    }
    uVar6 = zip_error_code_zip(lVar1);
    iVar3 = zip_error_code_system(lVar1);
    break;
  case 4:
    sVar7 = zip_error_to_data(param_1,param_2);
    return sVar7;
  case 5:
    free(*(void **)((long)param_1 + 0x18));
    free(*(void **)((long)param_1 + 0x90));
    if (*(FILE **)((long)param_1 + 0x20) != (FILE *)0x0) {
      fclose(*(FILE **)((long)param_1 + 0x20));
    }
    free(param_1);
    return 0;
  case 6:
    if (0xf < param_3) {
      if (param_2 == (ulong *)0x0) {
        return 0xffffffffffffffff;
      }
      iVar3 = (int)param_2[1];
      if (iVar3 == 1) {
        uVar12 = *(long *)((long)param_1 + 0x88) + *param_2;
        bVar2 = true;
LAB_0010cea0:
        if (-1 < (long)uVar12) {
          uVar13 = *(ulong *)((long)param_1 + 0x80);
          if (uVar13 != 0) goto LAB_0010cf24;
          goto LAB_0010ceac;
        }
      }
      else {
        if (iVar3 != 2) {
          if (iVar3 != 0) goto LAB_0010ce70;
          uVar12 = *param_2;
          bVar2 = true;
          goto LAB_0010cea0;
        }
        uVar13 = *(ulong *)((long)param_1 + 0x80);
        if (uVar13 == 0) {
          iVar3 = fseeko64(*(FILE **)((long)param_1 + 0x20),*param_2,2);
          if ((iVar3 < 0) || (_Var11 = ftello64(*(FILE **)((long)param_1 + 0x20)), _Var11 < 0))
          goto LAB_0010cefc;
          bVar2 = false;
          uVar12 = _Var11 - *(long *)((long)param_1 + 0x78);
          goto LAB_0010cea0;
        }
        bVar2 = true;
        uVar12 = uVar13 + *param_2;
        if ((long)uVar12 < 0) goto LAB_0010ce70;
LAB_0010cf24:
        if (uVar12 <= uVar13) {
LAB_0010ceac:
          uVar13 = *(ulong *)((long)param_1 + 0x78) + uVar12;
          if (*(ulong *)((long)param_1 + 0x78) <= uVar13) {
            *(ulong *)((long)param_1 + 0x88) = uVar12;
            if (!bVar2) {
              return 0;
            }
            uVar12 = FUN_0010c970(*(undefined8 *)((long)param_1 + 0x20),uVar13,param_1);
            return -(uVar12 >> 0x1f & 1);
          }
        }
      }
    }
    goto LAB_0010ce70;
  case 7:
    return *(size_t *)((long)param_1 + 0x88);
  case 8:
    pcVar14 = *(char **)((long)param_1 + 0x18);
    if (pcVar14 != (char *)0x0) {
      sVar7 = strlen(pcVar14);
      pcVar8 = malloc(sVar7 + 8);
      if (pcVar8 == (char *)0x0) {
        zip_error_set(param_1,0xe,0);
      }
      else {
        sprintf(pcVar8,"%s.XXXXXX",pcVar14);
        _Var5 = umask(0x7f);
        iVar3 = mkstemp64(pcVar8);
        if (iVar3 == -1) {
          piVar9 = __errno_location();
          zip_error_set(param_1,0xc,*piVar9);
          umask(_Var5);
          free(pcVar8);
          iVar3 = -1;
          goto LAB_0010ca9c;
        }
        umask(_Var5);
        pFVar10 = fdopen(iVar3,"r+b");
        if (pFVar10 != (FILE *)0x0) {
          iVar3 = 0;
          *(char **)((long)param_1 + 0x90) = pcVar8;
          *(FILE **)((long)param_1 + 0x98) = pFVar10;
          goto LAB_0010ca9c;
        }
        piVar9 = __errno_location();
        zip_error_set(param_1,0xc,*piVar9);
        close(iVar3);
        remove(pcVar8);
        free(pcVar8);
      }
      iVar3 = -1;
LAB_0010ca9c:
      return (long)iVar3;
    }
  default:
switchD_0010ca00_caseD_10:
    iVar3 = 0;
    uVar6 = 0x1c;
    break;
  case 9:
    iVar3 = fclose(*(FILE **)((long)param_1 + 0x98));
    if (iVar3 < 0) {
      *(undefined8 *)((long)param_1 + 0x98) = 0;
      piVar9 = __errno_location();
      zip_error_set(param_1,6,*piVar9);
    }
    *(undefined8 *)((long)param_1 + 0x98) = 0;
    iVar3 = rename(*(char **)((long)param_1 + 0x90),*(char **)((long)param_1 + 0x18));
    if (-1 < iVar3) {
      _Var5 = umask(0x12);
      umask(_Var5);
      chmod(*(char **)((long)param_1 + 0x18),(_Var5 ^ 0xffffffff) & 0x1b6);
      goto LAB_0010cd1c;
    }
    piVar9 = __errno_location();
    iVar3 = *piVar9;
    uVar6 = 2;
    break;
  case 10:
    if (*(FILE **)((long)param_1 + 0x98) != (FILE *)0x0) {
      fclose(*(FILE **)((long)param_1 + 0x98));
      *(undefined8 *)((long)param_1 + 0x98) = 0;
    }
    remove(*(char **)((long)param_1 + 0x90));
LAB_0010cd1c:
    free(*(void **)((long)param_1 + 0x90));
    *(undefined8 *)((long)param_1 + 0x90) = 0;
    return 0;
  case 0xb:
    clearerr(*(FILE **)((long)param_1 + 0x98));
    sVar7 = fwrite(param_2,1,param_3,*(FILE **)((long)param_1 + 0x98));
    if ((param_3 == sVar7) && (iVar3 = ferror(*(FILE **)((long)param_1 + 0x98)), iVar3 == 0)) {
      return param_3;
    }
    piVar9 = __errno_location();
    iVar3 = *piVar9;
    uVar6 = 6;
    break;
  case 0xc:
    if (0xf < param_3) {
      if (param_2 == (ulong *)0x0) {
        return 0xffffffffffffffff;
      }
      iVar3 = fseeko64(*(FILE **)((long)param_1 + 0x98),*param_2,(int)param_2[1]);
      if (-1 < iVar3) {
        return 0;
      }
LAB_0010cefc:
      piVar9 = __errno_location();
      iVar3 = *piVar9;
LAB_0010cb1c:
      uVar6 = 4;
      break;
    }
LAB_0010ce70:
    iVar3 = 0;
    uVar6 = 0x12;
    break;
  case 0xd:
    sVar7 = ftello64(*(FILE **)((long)param_1 + 0x98));
    if (-1 < (long)sVar7) {
      return sVar7;
    }
    piVar9 = __errno_location();
    iVar3 = *piVar9;
    uVar6 = 0x1e;
    break;
  case 0xe:
    return *(size_t *)((long)param_1 + 0x10);
  case 0xf:
    iVar3 = remove(*(char **)((long)param_1 + 0x18));
    if (-1 < iVar3) {
      return 0;
    }
    piVar9 = __errno_location();
    iVar3 = *piVar9;
    uVar6 = 0x16;
    break;
  case 0x11:
    pcVar14 = *(char **)((long)param_1 + 0x18);
    if (pcVar14 != (char *)0x0) {
      if (-1 < (long)param_3) {
        sVar7 = strlen(pcVar14);
        pcVar8 = malloc(sVar7 + 8);
        if (pcVar8 == (char *)0x0) {
          iVar3 = 0;
          uVar6 = 0xe;
        }
        else {
          sprintf(pcVar8,"%s.XXXXXX",pcVar14);
          iVar3 = fileno(*(FILE **)((long)param_1 + 0x20));
          iVar3 = FUN_0010fee8(iVar3,auStack_80);
          if (-1 < iVar3) {
            iVar3 = mkstemp64(pcVar8);
            if (iVar3 < 0) {
              piVar9 = __errno_location();
              zip_error_set(param_1,0xc,*piVar9);
            }
            else {
              iVar4 = fileno(*(FILE **)((long)param_1 + 0x20));
              local_a0[0] = (long)iVar4;
              uVar12 = (ulong)local_48;
              local_a0[1] = 0;
              local_a0[2] = 0;
              if (uVar12 != 0) {
                local_a0[2] = ((uVar12 - 1) + param_3) / uVar12;
              }
              local_a0[2] = local_a0[2] * uVar12;
              if (local_50 < (ulong)local_a0[2]) {
                local_a0[2] = 0;
              }
              local_a0[3] = 0;
              iVar4 = ioctl(iVar3,0x4020940d,local_a0);
              if ((iVar4 < 0) || (pFVar10 = fdopen(iVar3,"r+b"), pFVar10 == (FILE *)0x0)) {
                piVar9 = __errno_location();
                zip_error_set(param_1,0xc,*piVar9);
                close(iVar3);
              }
              else {
                iVar3 = fileno(pFVar10);
                iVar3 = ftruncate64(iVar3,param_3);
                if (-1 < iVar3) {
                  iVar3 = fseeko64(pFVar10,param_3,0);
                  if (iVar3 < 0) {
                    fclose(pFVar10);
                    remove(pcVar8);
                    free(pcVar8);
                    piVar9 = __errno_location();
                    zip_error_set(param_1,0xc,*piVar9);
                  }
                  *(char **)((long)param_1 + 0x90) = pcVar8;
                  *(FILE **)((long)param_1 + 0x98) = pFVar10;
                  return 0;
                }
                fclose(pFVar10);
              }
              remove(pcVar8);
            }
            free(pcVar8);
            return 0xffffffffffffffff;
          }
          piVar9 = __errno_location();
          iVar3 = *piVar9;
          uVar6 = 0xc;
        }
        break;
      }
      iVar3 = 7;
      goto LAB_0010cb1c;
    }
    goto switchD_0010ca00_caseD_10;
  }
  zip_error_set(param_1,uVar6,iVar3);
  return 0xffffffffffffffff;
}

