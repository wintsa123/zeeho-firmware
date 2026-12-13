// 功能：功能未能确认；可见对 calloc、getopt_long 的调用。
// rea decompile_all
// name: FUN_0040674c
// address: 0x40674c
// body: available
// range: 0x40674c-0x406e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x406784 to 0x4055d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0040674c(int param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *__ptr;
  void *__ptr_00;
  undefined8 *puVar8;
  size_t sVar9;
  long param2;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  char *__s1;
  char *pcVar13;
  char *__s1_00;
  undefined **ppuVar14;
  char *pcVar15;
  undefined8 uVar16;
  undefined4 local_14;
  char acStack_10 [16];
  
  __ptr = calloc(0x29,0x20);
  if (__ptr != (void *)0x0) {
    __ptr_00 = malloc(0x80);
    if (__ptr_00 != (void *)0x0) {
      uVar11 = 0;
      iVar7 = 0;
      for (puVar8 = &DAT_00423848; puVar8 != (undefined8 *)&DAT_00423c20; puVar8 = puVar8 + 3) {
        uVar6 = *(uint *)(puVar8 + -1);
        if ((uVar6 & 0xff) != 0) {
          uVar12 = -(uVar11 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5;
          uVar16 = *puVar8;
          *(undefined1 *)((long)__ptr_00 + (long)iVar7) = (char)uVar6;
          uVar11 = (ulong)((int)uVar11 + 1);
          *(undefined8 *)((long)__ptr + uVar12) = uVar16;
          *(uint *)((long)__ptr + uVar12 + 8) = (uint)((uVar6 & 0x1c00) != 0);
          *(undefined8 *)((long)__ptr + uVar12 + 0x10) = 0;
          *(uint *)((long)__ptr + uVar12 + 0x18) = uVar6 & 0xff;
          if ((uVar6 & 0x1c00) == 0) {
            iVar7 = iVar7 + 1;
          }
          else {
            *(undefined1 *)((long)__ptr_00 + (long)(iVar7 + 1)) = 0x3a;
            iVar7 = iVar7 + 2;
          }
        }
      }
      DAT_00424450 = *param_2;
      bVar1 = false;
      local_14 = 1;
      iVar4 = -100000;
      *(undefined1 *)((long)__ptr_00 + (long)iVar7) = 0;
      uVar16 = 0;
      iVar7 = 300;
      bVar2 = false;
      pcVar13 = "/var/run/alsactl.pid";
      __s1_00 = "/var/lib/alsa/asound.state";
      pcVar15 = "/usr/share/alsa/init/00main";
LAB_00406824:
      iVar3 = getopt_long(param_1,param_2,__ptr_00,__ptr,0);
      if (iVar3 < 0) {
        free(__ptr_00);
        free(__ptr);
        if (param_1 - optind < 1) {
          __ptr_00 = (void *)0x0;
          __ptr = (void *)0x0;
          fputs("alsactl: Specify command...\n",stderr);
          goto LAB_004068e4;
        }
        if (param_1 - optind == 1) {
          __s1 = (char *)0x0;
        }
        else {
          __s1 = (char *)param_2[(long)optind + 1];
        }
        ppuVar14 = &PTR_s__dev_snd_pcmC_00410c40;
        goto LAB_00406ae8;
      }
      switch(iVar3) {
      case 0x3f:
        FUN_00406f0c();
        goto LAB_0040698c;
      default:
        fprintf(stderr,"Invalid option \'%c\' (%d) not handled??\n",(uchar)iVar3,iVar3);
        goto LAB_00406824;
      case 0x45:
        goto switchD_0040685c_caseD_45;
      case 0x46:
        DAT_00423c20 = 1;
        goto LAB_00406824;
      case 0x49:
        local_14 = 0;
        goto LAB_00406824;
      case 0x4c:
        DAT_00423c68 = -1;
        break;
      case 0x4f:
        PTR_s__var_lock_asound_state_lock_00423c18 = optarg;
        goto LAB_00406824;
      case 0x50:
        DAT_00423c20 = 0;
        goto LAB_00406824;
      case 0x52:
        bVar1 = true;
        goto LAB_00406824;
      case 0x62:
        bVar2 = true;
        goto LAB_00406824;
      case 99:
        uVar16 = 1;
        goto LAB_00406824;
      case 100:
        DAT_00423c7c = 1;
        goto LAB_00406824;
      case 0x65:
        pcVar13 = optarg;
        goto LAB_00406824;
      case 0x66:
        __s1_00 = optarg;
        goto LAB_00406824;
      case 0x67:
        DAT_00423c6c = 1;
        goto LAB_00406824;
      case 0x68:
        FUN_00406f0c();
        goto LAB_004068e4;
      case 0x69:
        pcVar15 = optarg;
        goto LAB_00406824;
      case 0x6c:
        DAT_00423c68 = 1;
        break;
      case 0x6e:
        iVar4 = atoi(optarg);
        if (0x13 < iVar4) {
          iVar4 = 0x13;
        }
        if (iVar4 < -0x14) {
          iVar4 = -0x14;
        }
        goto LAB_00406824;
      case 0x70:
        iVar7 = atoi(optarg);
        if (iVar7 < 10) {
          iVar7 = 300;
        }
        else {
          if (0x15180 < iVar7) {
            iVar7 = 0x15180;
          }
        }
        goto LAB_00406824;
      case 0x72:
        DAT_00423c70 = optarg;
        goto LAB_00406824;
      case 0x73:
        DAT_00423c78 = 1;
        goto LAB_00406824;
      case 0x76:
        puts("alsactl version 1.1.7");
LAB_004068e4:
        iVar7 = 0;
        goto LAB_004068e8;
      }
      goto LAB_00406824;
    }
    free(__ptr);
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
switchD_0040685c_caseD_45:
  iVar3 = putenv(optarg);
  if (iVar3 != 0) {
    fprintf(stderr,"environment string \'%s\' is wrong\n",optarg);
LAB_0040698c:
    iVar7 = 1;
LAB_004068e8:
    free(__ptr_00);
    free(__ptr);
    return iVar7;
  }
  goto LAB_00406824;
  while( true ) {
    sVar9 = strlen(pcVar10);
    ppuVar14 = ppuVar14 + 1;
    iVar3 = strncmp(__s1,pcVar10,(long)(int)sVar9);
    if (iVar3 == 0) break;
LAB_00406ae8:
    if ((__s1 == (char *)0x0) || (pcVar10 = ppuVar14[-1], pcVar10 == (char *)0x0))
    goto LAB_00406b4c;
  }
  pcVar10 = __s1 + (int)sVar9;
  __s1 = acStack_10;
  param2 = strtol(pcVar10,(char **)0x0,0);
  sprintf(acStack_10,"%li",param2);
LAB_00406b4c:
  iVar3 = strcmp(__s1_00,"/var/lib/alsa/asound.state");
  if ((iVar3 == 0) && (-1 < DAT_00423c68)) {
    DAT_00423c68 = 1;
  }
  if (bVar2) {
    DAT_00423c78 = 1;
    daemon(0,0);
  }
  pcVar10 = (char *)param_2[optind];
  iVar3 = strcmp(pcVar10,"daemon");
  if (iVar3 == 0) {
    bVar2 = true;
  }
  else {
    iVar3 = strcmp(pcVar10,"rdaemon");
    bVar2 = iVar3 == 0;
  }
  if ((DAT_00423c78 != 0) && (openlog("alsactl",3,0x18), bVar2)) {
    syslog(6,"alsactl 1.1.7 daemon started");
  }
  iVar3 = strcmp(pcVar10,"init");
  if (iVar3 == 0) {
    iVar3 = FUN_0040f3f4(pcVar15,__s1);
    uVar11 = snd_config_update_free_global();
    goto LAB_00406c28;
  }
  iVar3 = strcmp(pcVar10,"store");
  if (iVar3 == 0) {
    uVar11 = FUN_0040a268(__s1_00,__s1);
  }
  else {
    iVar3 = strcmp(pcVar10,"restore");
    if (((iVar3 == 0) || (iVar3 = strcmp(pcVar10,"rdaemon"), iVar3 == 0)) ||
       (iVar3 = strcmp(pcVar10,"nrestore"), iVar3 == 0)) {
      if (bVar1) {
        remove(DAT_00423c70);
      }
      iVar3 = FUN_0040a564(__s1_00,pcVar15,__s1,local_14);
      iVar5 = strcmp(pcVar10,"rdaemon");
      if (iVar5 == 0) {
        FUN_0040706c(iVar4,uVar16);
        iVar3 = FUN_0040fd18(__s1_00,__s1,iVar7,pcVar13);
      }
      uVar6 = strcmp(pcVar10,"nrestore");
      uVar11 = (ulong)uVar6;
      if (uVar6 != 0) goto LAB_00406c28;
      __s1 = "rescan";
LAB_00406d6c:
      uVar11 = FUN_0040fc30(pcVar13,__s1);
    }
    else {
      iVar3 = strcmp(pcVar10,"daemon");
      if (iVar3 == 0) {
        FUN_0040706c(iVar4,uVar16);
        uVar11 = FUN_0040fd18(__s1_00,__s1,iVar7,pcVar13);
      }
      else {
        iVar7 = strcmp(pcVar10,"kill");
        if (iVar7 == 0) goto LAB_00406d6c;
        iVar7 = strcmp(pcVar10,"monitor");
        if (iVar7 != 0) {
          iVar3 = -0x13;
          uVar6 = fprintf(stderr,"alsactl: Unknown command \'%s\'...\n",pcVar10);
          uVar11 = (ulong)uVar6;
          goto LAB_00406c28;
        }
        uVar11 = FUN_004105c0(__s1);
      }
    }
  }
  iVar3 = (int)uVar11;
LAB_00406c28:
  snd_config_update_free_global(uVar11);
  if (DAT_00423c78 != 0) {
    if (bVar2) {
      syslog(6,"alsactl daemon stopped");
    }
    closelog();
  }
  iVar7 = 0;
  if (iVar3 < 0) {
    iVar7 = -iVar3;
  }
  return iVar7;
}

