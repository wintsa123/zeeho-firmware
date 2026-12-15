// 功能：功能未能确认；可见对 select、read 的调用。
// rea decompile_all
// name: FUN_0040d324
// address: 0x40d324
// body: available
// range: 0x40d324-0x40dd43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_0040d324(undefined8 param_1,undefined8 param_2)

{
  __suseconds_t _Var1;
  FILE *pFVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  __int32_t **pp_Var6;
  ssize_t sVar7;
  char *pcVar8;
  char *pcVar9;
  long param5;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  FILE **ppFVar13;
  undefined8 uVar14;
  double dVar15;
  byte local_99;
  ulong local_98;
  timeval local_90;
  fd_set local_80;
  
  DAT_004271f0 = 0;
  if (DAT_004271ac == 0) {
    DAT_004271f0 = 0;
    return 0;
  }
  if ((DAT_00427050 != 0) && (DAT_004271ec = DAT_004271ec + -1, DAT_004271ec < 0)) {
    FUN_0040d2d4();
  }
LAB_0040d380:
  lVar3 = DAT_004271f0;
  _Var1 = 10000;
  if (DAT_0042704c == 0 && DAT_004271f8 == 0) {
    _Var1 = 0;
  }
switchD_0040d3ec_caseD_21:
  do {
    if (DAT_004271a8 == 0) {
      lVar10 = 0;
      local_90.tv_sec = 0;
      do {
        local_80.fds_bits[lVar10] = 0;
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0x10);
      local_80.fds_bits[0] = local_80.fds_bits[0] | 1;
      local_90.tv_usec = _Var1;
      iVar5 = select(1,&local_80,(fd_set *)0x0,(fd_set *)0x0,&local_90);
      if (((iVar5 < 1) || ((local_80.fds_bits[0] & 1U) == 0)) ||
         (sVar7 = read(0,&local_99,1), sVar7 < 1)) goto LAB_0040dc78;
    }
    else {
      local_99 = DAT_004271a8;
      DAT_004271a8 = 0;
    }
    bVar4 = local_99;
    uVar12 = (ulong)local_99;
    pp_Var6 = __ctype_tolower_loc();
  } while (0x58 < (*pp_Var6)[uVar12] - 0x20U);
  uVar11 = (uint)bVar4;
  switch((*pp_Var6)[uVar12]) {
  case 0x20:
  case 0x73:
    DAT_0042704c = 1 - DAT_0042704c;
    if (DAT_00427050 != 0) {
      DAT_00427050 = 0;
      DAT_004271f0 = DAT_004271f0 - DAT_004271ec;
    }
    if (DAT_0042704c == 0) {
      if (DAT_004271f0 != 0) {
        out123_drop(param_2);
      }
    }
    else {
      out123_pause(param_2);
    }
    if (DAT_00425b28 == 0) {
      pcVar8 = "Stopped.\b\b\b\b\b\b\b\b";
      iVar5 = DAT_0042704c;
LAB_0040d578:
      pcVar9 = "        \b\b\b\b\b\b\b\b";
      if (iVar5 != 0) {
        pcVar9 = pcVar8;
      }
LAB_0040d580:
      fputs(pcVar9,stderr);
      goto switchD_0040d3ec_caseD_21;
    }
    break;
  default:
    goto switchD_0040d3ec_caseD_21;
  case 0x2b:
    uVar14 = 0x3f947ae147ae147b;
    goto LAB_0040d69c;
  case 0x2c:
    FUN_0040cfd8(param_1,param_2);
    DAT_004271f0 = DAT_004271f0 + -10;
    goto switchD_0040d3ec_caseD_21;
  case 0x2d:
    uVar14 = 0xbf947ae147ae147b;
LAB_0040d69c:
    mpg123_volume_change(uVar14,param_1);
    goto switchD_0040d3ec_caseD_21;
  case 0x2e:
    FUN_0040cfd8(param_1,param_2);
    DAT_004271f0 = DAT_004271f0 + 10;
    goto switchD_0040d3ec_caseD_21;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    iVar5 = uVar11 - 0x30;
    if (iVar5 == 0) {
      iVar5 = 10;
    }
    lVar10 = mpg123_length_64(param_1);
    out123_pause(param_2);
    out123_drop(param_2);
    if (0 < lVar10) {
      mpg123_seek_64(param_1,(long)((double)(iVar5 + -1) * (double)lVar10 * 0.1),0);
    }
    goto switchD_0040d3ec_caseD_21;
  case 0x3a:
    FUN_0040cfd8(param_1,param_2);
    DAT_004271f0 = DAT_004271f0 + 0x32;
    goto switchD_0040d3ec_caseD_21;
  case 0x3b:
    FUN_0040cfd8(param_1,param_2);
    DAT_004271f0 = DAT_004271f0 + -0x32;
    goto switchD_0040d3ec_caseD_21;
  case 0x3c:
    FUN_0040cfd8(param_1,param_2);
    DAT_004271f0 = DAT_004271f0 + -1;
    goto switchD_0040d3ec_caseD_21;
  case 0x3e:
    FUN_0040cfd8(param_1,param_2);
    DAT_004271f0 = DAT_004271f0 + 1;
    goto switchD_0040d3ec_caseD_21;
  case 0x43:
  case 0x58:
  case 99:
  case 0x77:
  case 0x78:
    if (bVar4 == 99) {
      dVar15 = 0.001;
LAB_0040d750:
      dVar15 = DAT_00425c18 + dVar15;
    }
    else {
      dVar15 = DAT_00425c18;
      if (bVar4 < 100) {
        if (uVar11 == 0x43) {
          dVar15 = 0.01;
          goto LAB_0040d750;
        }
        if (uVar11 == 0x58) {
          dVar15 = 0.01;
          goto LAB_0040d740;
        }
      }
      else if (uVar11 == 0x77) {
        dVar15 = 0.0;
      }
      else if (uVar11 == 0x78) {
        dVar15 = 0.001;
LAB_0040d740:
        dVar15 = DAT_00425c18 - dVar15;
      }
    }
    FUN_00405ba4(dVar15,param_1,param_2);
    if (DAT_00425b28 < 2) goto switchD_0040d3ec_caseD_21;
    FUN_00406298(param_1,0,param_2,0);
    fprintf(stderr,"\nNew pitch: %f\n",DAT_00425c18);
    break;
  case 0x49:
  case 0x69:
    if (DAT_00425b28 != 0) {
      fputc(10,stderr);
    }
    if (uVar11 == 0x49) {
      pcVar8 = (char *)mpg123_current_decoder(param_1);
      if (pcVar8 == (char *)0x0) {
        pcVar9 = "Cannot get decoder info!\n";
        goto LAB_0040d580;
      }
      pcVar9 = "Active decoder: %s\n";
    }
    else {
      if (uVar11 != 0x69) goto switchD_0040d3ec_caseD_21;
      uVar12 = 0;
      iVar5 = mpg123_index_64(param_1,&local_90,&local_80,&local_98);
      pFVar2 = stderr;
      if (iVar5 == -1) {
        pcVar8 = (char *)mpg123_strerror(param_1);
        fprintf(pFVar2,"Error accessing frame index: %s\n",pcVar8);
      }
      else {
        for (; uVar12 < local_98; uVar12 = uVar12 + 1) {
          lVar10 = *(long *)(local_90.tv_sec + uVar12 * 8);
          if (uVar12 == 0) {
            param5 = 0;
          }
          else {
            param5 = lVar10 - *(long *)(local_90.tv_sec + uVar12 * 8 + -8);
          }
          fprintf(stderr,"[%lu] %lu: %li (+%li)\n",uVar12,uVar12 * local_80.fds_bits[0],lVar10,
                  param5);
        }
      }
      iVar5 = mpg123_getstate(param_1,1,&local_80,0);
      pFVar2 = stderr;
      if (iVar5 != 0) {
        pcVar8 = (char *)mpg123_strerror(param_1);
        fprintf(pFVar2,"[src/term.c:%i] error: Unable to get state: %s\n",0x1ed,pcVar8);
        goto switchD_0040d3ec_caseD_21;
      }
      pcVar9 = "Accurate position: %s\n";
      pcVar8 = "yes";
      if (local_80.fds_bits[0] == 0) {
        pcVar8 = "no";
      }
    }
    fprintf(stderr,pcVar9,pcVar8);
    goto switchD_0040d3ec_caseD_21;
  case 0x5b:
    out123_pause(param_2);
    out123_drop(param_2);
    FUN_00409fe8();
    goto switchD_0040d3ec_caseD_21;
  case 0x5d:
    out123_pause(param_2);
    out123_drop(param_2);
    FUN_00409fd8();
    goto switchD_0040d3ec_caseD_21;
  case 0x62:
    out123_pause(param_2);
    out123_drop(param_2);
    if (DAT_00427050 != 0) {
      dVar15 = (double)mpg123_tpf(param_1);
      DAT_004271ec = (int)(0.5 / dVar15);
    }
    lVar10 = mpg123_seek_frame_64(param_1,0,0);
    pFVar2 = stderr;
    if (lVar10 < 0) {
      pcVar8 = (char *)mpg123_strerror(param_1);
      fprintf(pFVar2,"[src/term.c:%i] error: Seek to begin failed: %s\n",0x124,pcVar8);
    }
    DAT_004272b0 = 0;
    goto switchD_0040d3ec_caseD_21;
  case 100:
    out123_pause(param_2);
    out123_drop(param_2);
    FUN_00409fc4();
    goto switchD_0040d3ec_caseD_21;
  case 0x66:
    out123_pause(param_2);
    out123_drop(param_2);
    FUN_00409fb0();
    goto switchD_0040d3ec_caseD_21;
  case 0x68:
    if (DAT_00425b28 != 0) {
      FUN_00406298(param_1,0,param_2,0);
    }
    fputs("\n\n -= terminal control keys =-\n",stderr);
    for (ppFVar13 = (FILE **)&DAT_00426e90; ppFVar13 != &stderr; ppFVar13 = ppFVar13 + 2) {
      if (*(byte *)((long)ppFVar13 + 1) == 0) {
        fprintf(stderr,"[%c]",(ulong)*(byte *)ppFVar13);
      }
      else {
        fprintf(stderr,"[%c] or [%c]",(ulong)*(byte *)ppFVar13);
      }
      fprintf(stderr,"\t%s\n",ppFVar13[1]);
    }
    fprintf(stderr,
            "\nAlso, the number row (starting at 1, ending at 0) gives you jump points into the current track at 10%% intervals.\n"
           );
    goto LAB_0040d8a0;
  case 0x6b:
    FUN_0040b284("BOOKMARK");
    goto switchD_0040d3ec_caseD_21;
  case 0x6c:
    if (DAT_00425b28 != 0) {
      FUN_00406298(param_1,0,param_2,0);
    }
    pcVar8 = "";
    if (DAT_00425b28 != 0) {
      pcVar8 = "\n";
    }
    fprintf(stderr,"%s\nPlaylist (\">\" indicates current track):\n",pcVar8);
    FUN_0040c47c(stderr,1);
    goto LAB_0040d8a0;
  case 0x6d:
    if (DAT_00425b28 != 0) {
      FUN_00406298(param_1,0,param_2,0);
    }
    fputc(10,stderr);
    if (DAT_00425b28 < 2) {
      FUN_00406088(param_1);
    }
    else {
      FUN_00405ebc();
    }
    goto LAB_0040d8a0;
  case 0x70:
    DAT_00427050 = 1 - DAT_00427050;
    out123_pause(param_2);
    out123_drop(param_2);
    if (DAT_00427050 == 0) {
      out123_param(DAT_00425c48,param_2,2,0,0);
    }
    else {
      out123_param(0,param_2,2,0,0);
      FUN_0040d2d4(param_1);
    }
    if (DAT_0042704c != 0) {
      DAT_0042704c = 0;
    }
    if (DAT_00425b28 == 0) {
      pcVar8 = "Paused. \b\b\b\b\b\b\b\b";
      iVar5 = DAT_00427050;
      goto LAB_0040d578;
    }
    break;
  case 0x71:
    if (DAT_0042704c != 0) {
      DAT_0042704c = 0;
      out123_pause(param_2);
      out123_drop(param_2);
    }
    FUN_00409f98();
    DAT_004271f0 = 0;
    goto switchD_0040d3ec_caseD_21;
  case 0x72:
    DAT_00425bc0 = DAT_00425bc0 + 1;
    if (2 < DAT_00425bc0) {
      DAT_00425bc0 = 0;
    }
    mpg123_param(0,param_1,5);
    mpg123_volume_change(0,param_1);
    if (DAT_00425b28 == 0) goto switchD_0040d3ec_caseD_21;
    break;
  case 0x74:
    if (DAT_00425b28 != 0) {
      FUN_00406298(param_1,0,param_2,0);
    }
    pcVar8 = "";
    if (DAT_00425b28 != 0) {
      pcVar8 = "\n";
    }
    fprintf(stderr,"%s\n",pcVar8);
    FUN_0040b68c(param_1,DAT_00425b88,stderr);
LAB_0040d8a0:
    fputc(10,stderr);
    goto switchD_0040d3ec_caseD_21;
  case 0x76:
    DAT_00425b28 = DAT_00425b28 + 1;
    if (3 < DAT_00425b28) {
      DAT_00425b28 = 0;
      FUN_004069b4();
    }
    mpg123_param(0,param_1,0,(long)DAT_00425b28);
    goto switchD_0040d3ec_caseD_21;
  }
  FUN_00406298(param_1,0,param_2,1);
  goto switchD_0040d3ec_caseD_21;
LAB_0040dc78:
  if ((DAT_004271f0 < 0) && (-DAT_004272b0 != DAT_004271f0 && DAT_004272b0 <= -DAT_004271f0)) {
    DAT_004271f0 = -DAT_004272b0;
  }
  if ((DAT_00425b28 != 0) && (lVar3 != DAT_004271f0)) {
    FUN_00406298(param_1,DAT_004271f0,param_2,1);
  }
  if ((DAT_00427088 != 0) || (DAT_0042704c == 0)) {
    if (DAT_004271f0 == 0) {
      return 0;
    }
    DAT_004271f0 = mpg123_seek_frame_64(param_1,DAT_004271f0,1);
    pFVar2 = stderr;
    if (DAT_004271f0 < 0) {
      pcVar8 = (char *)mpg123_strerror(param_1);
      fprintf(pFVar2,"[src/term.c:%i] error: seek failed: %s!\n",0xd3,pcVar8);
      return 0;
    }
    return 0;
  }
  goto LAB_0040d380;
}

