// 功能：功能未能确认；可见对 fileno、isatty 的调用。
// rea decompile_all
// name: FUN_004031d8
// address: 0x4031d8
// body: available
// range: 0x4031d8-0x40402f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 481c5b4b4f7eca82138f60067fcb54429b81192e1e179158a6c10c2c5f829346
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_004031d8(FILE *param_1,char *param_2,char *param_3)

{
  byte *pbVar1;
  bool bVar2;
  size_t __n;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  byte *pbVar14;
  byte *pbVar15;
  long lVar16;
  uint uVar17;
  char *pcVar18;
  int iVar19;
  byte *extraout_x13;
  ulong uVar20;
  ulong extraout_x13_00;
  int *extraout_x13_01;
  int *piVar21;
  byte *extraout_x13_02;
  int extraout_w14;
  uint uVar22;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x15;
  byte *__ptr;
  byte *pbVar23;
  ulong param2;
  undefined4 uVar24;
  long *plVar25;
  byte *pbVar26;
  uint local_1e4;
  long local_1e0;
  byte *local_1d8;
  char *local_1d0;
  int local_1c0;
  int local_1bc;
  ulong local_1b8;
  long local_1b0;
  byte *local_1a8;
  int local_19c;
  int local_198;
  int local_194;
  int local_190 [100];
  
  iVar12 = DAT_00417970;
  __ptr = DAT_00417968;
  local_1c0 = DAT_00417970;
  iVar10 = fileno(param_1);
  iVar10 = isatty(iVar10);
  if (iVar10 == 0) {
    if (iVar12 != 0) goto LAB_0040325c;
    local_1b8 = fread(__ptr,1,(long)DAT_00417190,param_1);
  }
  else {
    local_1c0 = 1;
LAB_0040325c:
    local_1b8 = FUN_00402d8c(__ptr,DAT_00417190,param_1);
    local_1b8 = local_1b8 & 0xffffffff;
  }
  iVar12 = DAT_00417974;
  pbVar23 = DAT_00417968 + local_1b8;
  if (DAT_00417974 != 2) {
    __n = local_1b8;
    if (0x400 < local_1b8) {
      __n = 0x400;
    }
    pvVar13 = memchr(DAT_00417968,0,__n);
    if (pvVar13 != (void *)0x0) {
      if (iVar12 == 1) {
        return 1;
      }
      bVar5 = true;
      goto LAB_004032bc;
    }
  }
  bVar5 = false;
LAB_004032bc:
  param2 = 1;
  pbVar26 = (byte *)0x0;
  uVar24 = 1;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1bc = 0;
  local_1b0 = 0;
  do {
    if (pbVar23 <= __ptr) {
      if ((DAT_00417984 == 0) && (DAT_00417980 == 0)) {
        FUN_00402ff0(local_1b0,pbVar26,pbVar23,param_3);
        DAT_00417940 = DAT_00417940 | local_1e4;
      }
      if (DAT_00417194 == 3) {
LAB_00403734:
        pcVar18 = "%s\n";
        param_2 = param_3;
LAB_00403718:
        fprintf(stdout,pcVar18,param_2);
LAB_00403724:
        uVar24 = 0;
      }
      else if (((DAT_00417980 != 0) && (DAT_0041797c == 0)) &&
              ((local_1e0 != 0 || (DAT_004179a0 == 0)))) {
        if ((param_3 != (char *)0x0) && (DAT_00417194 != 0)) {
          fprintf(stdout,"%s:",param_3);
        }
        fprintf(stdout,"%lu\n",local_1e0);
      }
      return uVar24;
    }
    local_198 = 0;
    pbVar14 = (byte *)FUN_00402aac(__ptr,pbVar23,&local_19c);
    local_1a8 = pbVar14 + (-(long)local_19c - (long)__ptr);
    local_1d8 = pbVar23 + -(long)__ptr;
    if (DAT_00417978 == 0) {
      local_1d8 = local_1a8;
    }
    if ((local_19c == 0) && (pbVar14 == DAT_00417968 + DAT_00417190)) {
      if (param_2 == (char *)0x0) {
        pcVar18 = "";
        local_1d0 = "";
      }
      else {
        pcVar18 = " of file ";
        local_1d0 = param_2;
      }
      fprintf(stderr,
              "pcregrep: line %lu%s%s is too long for the internal buffer\npcregrep: check the --buffer-size option\n"
              ,param2,pcVar18,local_1d0);
      return 2;
    }
    iVar12 = 0;
    uVar20 = 0;
    iVar10 = -1;
    iVar19 = -1;
    while( true ) {
      uVar11 = FUN_00402e48(__ptr,local_1d8,uVar20 & 0xffffffff,iVar12,local_190,&local_198);
      iVar7 = local_190[1];
      iVar6 = local_190[0];
      piVar21 = &DAT_00417918;
      uVar17 = DAT_00417934;
      if (uVar11 == DAT_00417934) goto LAB_00403474;
      if (DAT_00417194 == 3) {
        return 1;
      }
      if (DAT_0041797c != 0) goto LAB_00403724;
      if (DAT_00417980 != 0) {
        local_1e0 = local_1e0 + 1;
        goto LAB_0040343c;
      }
      if (bVar5) {
        pcVar18 = "Binary file %s matches\n";
        goto LAB_00403718;
      }
      if (DAT_00417194 == 2) goto LAB_00403734;
      if (DAT_00417984 == 0) break;
      if (DAT_00417934 != 0) goto LAB_0040343c;
      if ((local_190[0] != iVar19) || (iVar10 != local_190[1])) {
        if (param_3 != (char *)0x0) {
          fprintf(stdout,"%s:",param_3);
        }
        if (DAT_0041793c != 0) {
          fprintf(stdout,"%lu:",param2);
        }
        if (DAT_00417988 == 0) {
          if (DAT_0041798c == 0) {
            bVar2 = false;
            for (plVar25 = (long *)DAT_00417990; plVar25 != (long *)0x0; plVar25 = (long *)*plVar25)
            {
              if (*(int *)(plVar25 + 1) < local_198) {
                iVar10 = *(int *)(plVar25 + 1) * 2;
                iVar19 = local_190[iVar10 + 1] - local_190[iVar10];
                if (0 < iVar19) {
                  if (bVar2) {
                    fputs(PTR_s__00404c15_0x13_00417198,stdout);
                  }
                  if (DAT_00417998 != 0) {
                    fprintf(stdout,"%c[%sm",'\x1b',PTR_DAT_004171a0);
                  }
                  fwrite(__ptr + local_190[iVar10],1,(long)iVar19,stdout);
                  if (DAT_00417998 != 0) {
                    fprintf(stdout,"%c[00m",'\x1b');
                  }
                  bVar2 = true;
                }
              }
            }
            if (param_3 != (char *)0x0) {
              bVar2 = true;
            }
            if ((bVar2) || (DAT_0041793c != 0)) {
              fputc(10,stdout);
            }
            goto LAB_004037e4;
          }
          iVar10 = local_1bc + local_190[0];
        }
        else {
          iVar10 = local_190[0];
        }
        fprintf(stdout,"%d,%d\n",iVar10,local_190[1] - local_190[0]);
      }
LAB_004037e4:
      if (DAT_00417970 != 0) {
        fflush(stdout);
      }
      iVar10 = local_190[1];
      if (local_190[1] <= iVar12) {
        if (local_1d8 <= (byte *)(long)local_190[1]) {
          uVar24 = 0;
          goto LAB_004034dc;
        }
        iVar10 = iVar12 + 1;
        if (DAT_0041791c != 0) {
          lVar16 = (long)(iVar12 + 1);
          do {
            pbVar14 = __ptr + lVar16;
            iVar10 = (int)lVar16;
            lVar16 = lVar16 + 1;
          } while ((*pbVar14 & 0xc0) == 0x80);
        }
      }
      iVar12 = iVar10;
      uVar20 = 0x400;
      while( true ) {
        uVar24 = 0;
        iVar10 = iVar7;
        iVar19 = iVar6;
        if (iVar12 <= (int)local_1a8) break;
        param2 = param2 + 1;
        __ptr = __ptr + (long)(local_1a8 + local_19c);
        iVar12 = iVar12 - (local_19c + (int)local_1a8);
        local_1bc = local_1bc + local_19c + (int)local_1a8;
        lVar16 = FUN_00402aac(__ptr,pbVar23,&local_19c);
        local_1a8 = (byte *)((lVar16 - (long)__ptr) - (long)local_19c);
        local_1d8 = pbVar23 + -(long)__ptr;
        uVar20 = extraout_x13_00;
      }
    }
    if ((0 < DAT_00417938) && (local_1b0 != 0)) {
      iVar12 = 0;
      pbVar14 = pbVar26;
      while ((pbVar14 < __ptr && (iVar12 < piVar21[8]))) {
        pbVar14 = (byte *)FUN_00402aac(pbVar14,__ptr,&local_194);
        piVar21 = extraout_x13_01;
        iVar12 = extraout_w14 + 1;
      }
      while (pbVar26 < pbVar14) {
        if (param_3 != (char *)0x0) {
          fprintf(stdout,"%s-",param_3);
        }
        if (DAT_0041793c != 0) {
          fprintf(stdout,"%lu-",local_1b0);
          local_1b0 = local_1b0 + 1;
        }
        pbVar15 = (byte *)FUN_00402aac(pbVar26,pbVar23,&local_194);
        fwrite(pbVar26,1,(long)pbVar15 - (long)pbVar26,stdout);
        pbVar26 = pbVar15;
      }
      if (__ptr != pbVar26) {
        DAT_00417940 = 1;
      }
    }
    bVar2 = DAT_00417940 == 0;
    if (!bVar2) {
      fputs("--\n",stdout);
      DAT_00417940 = 0;
    }
    if (0 < DAT_0041799c) {
      iVar12 = 0;
      pbVar14 = __ptr;
LAB_00403d18:
      bVar9 = pbVar26 < pbVar14;
      if (DAT_00417968 < pbVar14) {
        if (local_1b0 != 0 && !bVar9) {
          bVar9 = false;
          goto LAB_00403d40;
        }
        if (DAT_0041799c == iVar12) goto LAB_00403d40;
        iVar12 = iVar12 + 1;
        pbVar15 = pbVar14;
        switch(DAT_00417918) {
        case 1:
          do {
            pbVar14 = pbVar15 + -1;
            if (DAT_00417968 == pbVar14) goto LAB_00403eb0;
            pbVar1 = pbVar15 + -2;
            pbVar15 = pbVar14;
          } while (*pbVar1 != 10);
          break;
        case 2:
          do {
            for (pbVar14 = pbVar14 + -2; (DAT_00417968 < pbVar14 && (pbVar14[-1] != 10));
                pbVar14 = pbVar14 + -1) {
            }
          } while ((DAT_00417968 + 1 < pbVar14) && (pbVar14[-2] != 0xd));
          break;
        case 3:
        case 4:
          pbVar15 = pbVar14 + -1;
          if (((pbVar14[-1] == 10) && (DAT_00417968 < pbVar15)) && (pbVar14[-2] == 0xd)) {
            pbVar15 = pbVar14 + -2;
          }
          if (DAT_0041791c != 0) {
            for (; (*pbVar15 & 0xc0) == 0x80; pbVar15 = pbVar15 + -1) {
            }
          }
          pbVar14 = pbVar15;
          while (DAT_00417968 < pbVar14) {
            pbVar15 = pbVar14 + -1;
            uVar17 = (uint)pbVar14[-1];
            if (DAT_0041791c != 0) {
              while( true ) {
                bVar3 = *pbVar15;
                uVar17 = (uint)bVar3;
                if ((bVar3 & 0xc0) != 0x80) break;
                pbVar15 = pbVar15 + -1;
              }
              if (0xbf < bVar3) {
                bVar4 = (&DAT_00404a70)[(ulong)bVar3 & 0x3f];
                lVar16 = 0;
                uVar22 = (uint)bVar4 * 6;
                uVar17 = ((uint)bVar3 & *(uint *)(&DAT_00404ab0 + (long)(int)(uint)bVar4 * 4)) <<
                         (ulong)(uVar22 & 0x1f);
                while (lVar16 = lVar16 + 1, (int)lVar16 <= (int)(uint)bVar4) {
                  uVar22 = uVar22 - 6;
                  uVar17 = uVar17 | (pbVar15[lVar16] & 0x3f) << (ulong)(uVar22 & 0x1f);
                }
              }
            }
            if (DAT_00417918 == 4) {
              if ((uVar17 == 10) || (uVar17 == 0xd)) goto LAB_00403d18;
            }
            else {
              if (uVar17 == 0x85) goto LAB_00403d18;
              if (uVar17 < 0x86) {
                bVar8 = 2 < uVar17 - 10;
                bVar9 = uVar17 - 10 == 3;
              }
              else {
                bVar8 = uVar17 != 0x2028;
                bVar9 = uVar17 == 0x2029;
              }
              if (!bVar8 || bVar9) goto LAB_00403d18;
            }
            pbVar14 = pbVar15;
          }
LAB_00403eb0:
          pbVar14 = DAT_00417968;
          break;
        default:
          do {
            pbVar14 = pbVar15 + -1;
            if (DAT_00417968 == pbVar14) goto LAB_00403eb0;
            pbVar1 = pbVar15 + -2;
            pbVar15 = pbVar14;
          } while (*pbVar1 != 10);
        }
        goto LAB_00403d18;
      }
LAB_00403d40:
      if ((local_1b0 != 0 && bVar9) && (bVar2)) {
        fputs("--\n",stdout);
      }
      while (pbVar14 < __ptr) {
        if (param_3 != (char *)0x0) {
          fprintf(stdout,"%s-",param_3);
        }
        if (DAT_0041793c != 0) {
          fprintf(stdout,"%lu-",param2 - (long)iVar12);
          iVar12 = iVar12 + -1;
        }
        pbVar26 = (byte *)FUN_00402aac(pbVar14,pbVar23,&local_194);
        fwrite(pbVar14,1,(long)pbVar26 - (long)pbVar14,stdout);
        pbVar14 = pbVar26;
      }
    }
    if (DAT_00417938 < 1) {
      if (0 < DAT_0041799c) {
        local_1e4 = 1;
      }
    }
    else {
      local_1e4 = 1;
    }
    if (param_3 != (char *)0x0) {
      fprintf(stdout,"%s:",param_3);
    }
    if (DAT_0041793c != 0) {
      fprintf(stdout,"%lu:",param2);
    }
    uVar20 = (ulong)DAT_00417934;
    uVar17 = DAT_00417934;
    if ((DAT_00417934 == 0 & DAT_00417978) != 0) {
      pbVar26 = __ptr + local_190[1];
      local_1a8 = __ptr;
      while (uVar17 = (uint)uVar20, local_1a8 <= pbVar26) {
        local_1a8 = (byte *)FUN_00402aac(local_1a8,pbVar23,&local_19c);
        uVar17 = (uint)extraout_x14_00;
        if (extraout_x13_02 <= local_1a8) break;
        uVar20 = extraout_x14_00;
        param2 = extraout_x15;
        pbVar26 = extraout_x13_02;
      }
      local_1a8 = local_1a8 + (-(long)local_19c - (long)__ptr);
    }
    if ((DAT_00417998 == 0) || (uVar17 != 0)) {
      pbVar26 = local_1a8 + local_19c;
      pbVar14 = __ptr;
LAB_00403fe0:
      fwrite(pbVar14,1,(size_t)pbVar26,stdout);
    }
    else {
      fwrite(__ptr,1,(long)local_190[0],stdout);
      fprintf(stdout,"%c[%sm",'\x1b',PTR_DAT_004171a0);
      fwrite(__ptr + local_190[0],1,(long)(local_190[1] - local_190[0]),stdout);
      while( true ) {
        fprintf(stdout,"%c[00m",'\x1b');
        iVar12 = local_190[1];
        if ((local_19c + (int)local_1a8 <= local_190[1]) ||
           (iVar10 = FUN_00402e48(__ptr,local_1d8,0x400,local_190[1],local_190,&local_198),
           iVar10 == 0)) break;
        fwrite(__ptr + iVar12,1,(long)(local_190[0] - iVar12),stdout);
        fprintf(stdout,"%c[%sm",'\x1b',PTR_DAT_004171a0);
        fwrite(__ptr + local_190[0],1,(long)(local_190[1] - local_190[0]),stdout);
      }
      iVar10 = (local_19c + (int)local_1a8) - iVar12;
      if (0 < iVar10) {
        pbVar26 = (byte *)(long)iVar10;
        pbVar14 = __ptr + iVar12;
        goto LAB_00403fe0;
      }
    }
LAB_0040343c:
    if (DAT_00417970 != 0) {
      fflush(stdout);
    }
    uVar24 = 0;
    pbVar26 = __ptr + (long)(local_1a8 + local_19c);
    local_1b0 = param2 + 1;
    uVar17 = uVar11;
LAB_00403474:
    if (((DAT_00417978 != 0) && (DAT_00417934 != 0)) && (uVar17 != 0)) {
      pbVar14 = __ptr + local_190[1];
      pbVar15 = __ptr;
      while (pbVar15 < pbVar14) {
        pbVar15 = (byte *)FUN_00402aac(pbVar15,pbVar23,&local_194);
        pbVar14 = extraout_x13;
        if (extraout_x13 < pbVar15) break;
        param2 = extraout_x14;
      }
      lVar16 = FUN_00402aac(pbVar14,pbVar23,&local_194);
      local_1a8 = (byte *)((lVar16 - (long)__ptr) - (long)local_194);
    }
LAB_004034dc:
    param2 = param2 + 1;
    __ptr = __ptr + (long)(local_1a8 + local_19c);
    local_1bc = local_1bc + local_19c + (int)local_1a8;
    if ((local_1c0 != 0) && (local_1b8 < (ulong)(long)DAT_00417190)) {
      iVar12 = FUN_00402d8c(__ptr,DAT_00417190 - ((int)__ptr - (int)DAT_00417968),param_1);
      pbVar23 = pbVar23 + iVar12;
      local_1b8 = local_1b8 + (long)iVar12;
    }
    if (((ulong)(long)DAT_00417190 <= local_1b8) && (DAT_00417968 + (DAT_004171a8 << 1) < __ptr)) {
      if ((0 < DAT_00417938) &&
         ((local_1b0 != 0 && (pbVar26 < DAT_00417968 + (DAT_004171a8 << 1) + -(long)DAT_004171a8))))
      {
        FUN_00402ff0(local_1b0,pbVar26,pbVar23,param_3);
        local_1b0 = 0;
      }
      pvVar13 = memmove(DAT_00417968,DAT_00417968 + DAT_004171a8,(long)(DAT_004171a8 << 1));
      iVar12 = DAT_004171a8 << 1;
      __ptr = __ptr + -(long)DAT_004171a8;
      pvVar13 = (void *)((long)pvVar13 + (long)iVar12);
      if (local_1c0 == 0) {
        local_1b8 = fread(pvVar13,1,(long)DAT_004171a8,param_1);
      }
      else {
        local_1b8 = FUN_00402d8c(pvVar13,DAT_004171a8,param_1);
        local_1b8 = local_1b8 & 0xffffffff;
      }
      local_1b8 = (long)iVar12 + local_1b8;
      pbVar23 = DAT_00417968 + local_1b8;
      if (local_1b0 != 0) {
        pbVar26 = pbVar26 + -(long)DAT_004171a8;
      }
    }
  } while( true );
}

