// 功能：功能未能确认；可见对 getopt_long、fputs 的调用。
// rea decompile_all
// name: FUN_00402a8c
// address: 0x402a8c
// body: available
// range: 0x402a8c-0x40330b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eebd0f9df28d77caa9825f9a016171f91581e70082effb6604e251b0449667d3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00402a8c(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  size_t __nmemb;
  int *piVar9;
  char *pcVar10;
  code *pcVar11;
  FILE *pFVar12;
  ulong uVar13;
  short *psVar14;
  char *pcVar15;
  uint uVar16;
  short asStack_1a0 [128];
  undefined8 local_28;
  long local_20;
  long lStack_18;
  sockaddr local_10;
  
  local_20 = 0;
  lStack_18 = -1;
  DAT_004163a0 = (char *)*param_2;
  iVar2 = getopt_long(param_1,param_2,&DAT_004050d1,&PTR_DAT_00404f30,0);
  if (iVar2 != -1) {
    if (iVar2 == 0x68) {
      fprintf(stderr,"Usage: %s [OPTIONS] server\n--help\t\t\thelp\n",DAT_004163a0);
      return 0;
    }
    fprintf(stderr,"Try `%s --help\' for more information\n",DAT_004163a0);
    return 1;
  }
  if ((int)param_1 - optind != 1) {
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x40a,"main");
    fputs("you need to specify server name",stderr);
    _IO_putc(10,stderr);
    return 1;
  }
  iVar2 = snd_config_update();
  if (iVar2 < 0) {
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x40f,"main");
    fputs("cannot read configuration file",stderr);
LAB_00402be8:
    _IO_putc(10,stderr);
    return 1;
  }
  pcVar15 = (char *)param_2[optind];
  iVar2 = snd_config_search_definition(snd_config,"server",pcVar15,&local_28);
  if (iVar2 < 0) {
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x415,"main");
    fprintf(stderr,"Missing definition for server %s",pcVar15);
    goto LAB_00402be8;
  }
  iVar2 = snd_config_get_type(local_28);
  if (iVar2 != 0x400) {
    (*snd_lib_error)("aserver.c",0x419,&DAT_00404f70,0,"Invalid type for server %s definition",
                     pcVar15);
    return 0xffffffea;
  }
  lVar4 = snd_config_iterator_first(local_28);
  lVar5 = snd_config_iterator_next();
  while (lVar6 = snd_config_iterator_end(local_28), lVar1 = lStack_18, lVar8 = local_20,
        lVar4 != lVar6) {
    uVar7 = snd_config_iterator_entry(lVar4);
    iVar2 = snd_config_get_id(uVar7,&local_10);
    if (-1 < iVar2) {
      pcVar15 = (char *)CONCAT44(local_10.sa_data._2_4_,
                                 CONCAT22(local_10.sa_data._0_2_,local_10.sa_family));
      iVar2 = strcmp(pcVar15,"comment");
      if ((iVar2 != 0) && (iVar2 = strcmp(pcVar15,"host"), iVar2 != 0)) {
        iVar2 = strcmp(pcVar15,"socket");
        if (iVar2 == 0) {
          iVar2 = snd_config_get_string(uVar7,&local_20);
          if (iVar2 < 0) {
            iVar2 = 0x428;
LAB_00402d94:
            fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",iVar2,"main");
            uVar7 = CONCAT44(local_10.sa_data._2_4_,
                             CONCAT22(local_10.sa_data._0_2_,local_10.sa_family));
            pcVar15 = "Invalid type for %s";
LAB_00402dbc:
            fprintf(stderr,pcVar15,uVar7);
            goto LAB_00402be8;
          }
        }
        else {
          iVar2 = strcmp(pcVar15,"port");
          if (iVar2 != 0) {
            fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x435,"main");
            pcVar15 = "Unknown field %s";
            uVar7 = CONCAT44(local_10.sa_data._2_4_,
                             CONCAT22(local_10.sa_data._0_2_,local_10.sa_family));
            goto LAB_00402dbc;
          }
          iVar2 = snd_config_get_integer(uVar7,&lStack_18);
          if (iVar2 < 0) {
            iVar2 = 0x430;
            goto LAB_00402d94;
          }
        }
      }
    }
    lVar8 = snd_config_iterator_next(lVar5);
    lVar4 = lVar5;
    lVar5 = lVar8;
  }
  if ((local_20 == 0) && (lStack_18 < 0)) {
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x439,"main");
    fputs("either socket or port need to be defined",stderr);
    goto LAB_00402be8;
  }
  uVar16 = (uint)lStack_18;
  if (local_20 == 0 && (int)uVar16 < 0) {
    return 0;
  }
  __nmemb = sysconf(4);
  if ((long)__nmemb < 0) {
    piVar9 = __errno_location();
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x3a1,"server");
    pFVar12 = stderr;
    pcVar15 = strerror(*piVar9);
    fprintf(pFVar12,"sysconf failed: %s",pcVar15);
    _IO_putc(10,stderr);
    return 0;
  }
  DAT_004163b0 = calloc(__nmemb,8);
  DAT_004163a8 = calloc(__nmemb,0x18);
  if (lVar8 == 0) {
LAB_00403008:
    if ((int)uVar16 < 0) goto LAB_004031b8;
    iVar2 = socket(2,1,0);
    if (iVar2 < 0) {
      piVar9 = __errno_location();
      iVar2 = *piVar9;
      fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x5c,"make_inet_socket");
      pFVar12 = stderr;
      pcVar15 = strerror(*piVar9);
      pcVar10 = "socket failed: %s";
LAB_00403078:
      iVar2 = -iVar2;
      fprintf(pFVar12,pcVar10,pcVar15);
      _IO_putc(10,stderr);
      if (iVar2 < 0) {
        return 0;
      }
    }
    else {
      local_10.sa_data._0_2_ =
           (ushort)((ulong)lVar1 >> 8) & 0xff | (ushort)((uVar16 & 0xff00ff) << 8);
      local_10.sa_family = 2;
      local_10.sa_data[2] = '\0';
      local_10.sa_data[3] = '\0';
      local_10.sa_data[4] = '\0';
      local_10.sa_data[5] = '\0';
      local_10.sa_data[6] = '\0';
      local_10.sa_data[7] = '\0';
      local_10.sa_data[8] = '\0';
      local_10.sa_data[9] = '\0';
      local_10.sa_data[10] = '\0';
      local_10.sa_data[0xb] = '\0';
      local_10.sa_data[0xc] = '\0';
      local_10.sa_data[0xd] = '\0';
      iVar3 = bind(iVar2,&local_10,0x10);
      if (iVar3 < 0) {
        piVar9 = __errno_location();
        iVar2 = *piVar9;
        fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x67,"make_inet_socket");
        pFVar12 = stderr;
        pcVar15 = strerror(*piVar9);
        pcVar10 = "bind failed: %s";
        goto LAB_00403078;
      }
    }
    iVar3 = fcntl(iVar2,4,0x800);
    if (iVar3 < 0) {
      piVar9 = __errno_location();
      fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x3bd,"server");
      pFVar12 = stderr;
      pcVar15 = strerror(*piVar9);
      pcVar10 = "fcntl failed: %s";
      goto LAB_00402f68;
    }
    iVar3 = listen(iVar2,4);
    if (-1 < iVar3) {
      FUN_00403d80(iVar2,1,FUN_004046f4,0);
LAB_004031b8:
      do {
        while( true ) {
          lVar4 = -(__nmemb * 8 + 0x12 & 0xfffffffffffffff0);
          do {
            iVar2 = poll(DAT_004163b0,(ulong)DAT_0041639c,-1);
          } while (iVar2 == 0);
          if (-1 < iVar2) break;
          fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x3cf,"server");
          pFVar12 = stderr;
          piVar9 = __errno_location();
          pcVar15 = strerror(*piVar9);
          fprintf(pFVar12,"poll failed: %s",pcVar15);
          _IO_putc(10,stderr);
        }
        uVar13 = (ulong)DAT_0041639c;
        memcpy((void *)((long)asStack_1a0 + lVar4 + 0x100),DAT_004163b0,uVar13 * 8);
        for (psVar14 = (short *)((long)asStack_1a0 + lVar4 + 0x106);
            (short *)((long)asStack_1a0 + uVar13 * 8 + lVar4 + 0x106) != psVar14;
            psVar14 = psVar14 + 4) {
          if (((*psVar14 != 0) &&
              (pcVar11 = *(code **)((long)DAT_004163a8 + (long)*(int *)(psVar14 + -3) * 0x18 + 0x10)
              , pcVar11 != (code *)0x0)) && (iVar2 = (*pcVar11)(), iVar2 < 0)) {
            fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x3dd,"server");
            fputs("waiter handler failed",stderr);
            _IO_putc(10,stderr);
          }
        }
      } while( true );
    }
    piVar9 = __errno_location();
    iVar2 = 0x3c2;
  }
  else {
    iVar2 = FUN_00402920(lVar8);
    if (iVar2 < 0) {
      return 0;
    }
    iVar3 = fcntl(iVar2,4,0x800);
    if (iVar3 < 0) {
      piVar9 = __errno_location();
      fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x3ad,"server");
      pFVar12 = stderr;
      pcVar15 = strerror(*piVar9);
      pcVar10 = "fcntl O_NONBLOCK failed: %s";
      goto LAB_00402f68;
    }
    iVar3 = listen(iVar2,4);
    if (-1 < iVar3) {
      FUN_00403d80(iVar2,1,FUN_004047f4,0);
      goto LAB_00403008;
    }
    piVar9 = __errno_location();
    iVar2 = 0x3b2;
  }
  fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",iVar2,"server");
  pFVar12 = stderr;
  pcVar15 = strerror(*piVar9);
  pcVar10 = "listen failed: %s";
LAB_00402f68:
  fprintf(pFVar12,pcVar10,pcVar15);
  _IO_putc(10,stderr);
  free(DAT_004163b0);
  free(DAT_004163a8);
  return 0;
}

