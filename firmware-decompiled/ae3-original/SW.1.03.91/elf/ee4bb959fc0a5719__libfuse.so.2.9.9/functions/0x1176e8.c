// 功能：功能未能确认；可见对 fuse_opt_parse、fputs 的调用。
// rea decompile_all
// name: fuse_mount
// address: 0x1176e8
// body: available
// range: 0x1176e8-0x1176eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong fuse_mount(char *param_1,long param_2)

{
  char *__src;
  char *pcVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  __uid_t _Var5;
  __gid_t _Var6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  FILE *pFVar11;
  size_t sVar12;
  size_t sVar13;
  char *__dest;
  void *__ptr;
  char *pcVar14;
  undefined **ppuVar15;
  ulong uVar16;
  ulong uVar17;
  void *pvStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  char *pcStack_130;
  char *pcStack_128;
  void *pvStack_120;
  void *pvStack_118;
  void *pvStack_110;
  void *pvStack_108;
  char acStack_100 [128];
  void *apvStack_80 [2];
  uint uStack_70;
  undefined8 uStack_50;
  
  uStack_150 = 0;
  pvStack_158 = (void *)0x0;
  uStack_148 = 0x600000000;
  uStack_140 = 0;
  uStack_138 = 0;
  pcStack_130 = (char *)0x0;
  pcStack_128 = (char *)0x0;
  pvStack_120 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  pvStack_110 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  if ((param_2 != 0) &&
     (iVar3 = fuse_opt_parse(param_2,&uStack_150,&PTR_s_allow_other_0012f990,&LAB_0011a2fc),
     iVar3 == -1)) {
    return 0xffffffff;
  }
  if (((int)uStack_150 != 0) && (uStack_150._4_4_ != 0)) {
    pcVar9 = "fuse: \'allow_other\' and \'allow_root\' options are mutually exclusive\n";
LAB_0011a9ac:
    fputs(pcVar9,_stderr);
    goto LAB_0011a9cc;
  }
  if ((int)uStack_148 != 0) {
    uVar16 = 0;
    goto LAB_0011a9d0;
  }
  iVar3 = uStack_148._4_4_;
  if (((uStack_148 & 0x100000000) != 0) ||
     (iVar8 = fuse_opt_add_opt(&pvStack_158,&DAT_0011e3c3), iVar8 != -1)) {
    for (ppuVar15 = &PTR_DAT_0012f840; *ppuVar15 != (undefined *)0x0; ppuVar15 = ppuVar15 + 3) {
      if (((*(int *)(ppuVar15 + 2) != 0) && (((long)iVar3 & (ulong)ppuVar15[1]) != 0)) &&
         (iVar8 = fuse_opt_add_opt(&pvStack_158), iVar8 == -1)) goto LAB_0011a9cc;
    }
    if (((pvStack_108 == (void *)0x0) || (iVar3 = fuse_opt_add_opt(&pvStack_158), iVar3 != -1)) &&
       ((pvStack_118 == (void *)0x0 || (iVar3 = fuse_opt_add_opt(&pvStack_158), iVar3 != -1)))) {
      pvVar2 = pvStack_158;
      if (param_1 == (char *)0x0) {
        pcVar9 = "fuse: missing mountpoint parameter\n";
        goto LAB_0011a9ac;
      }
      iVar3 = FUN_0011bb18(param_1,apvStack_80);
      pFVar11 = _stderr;
      if (iVar3 == -1) {
        piVar10 = __errno_location();
        pcVar9 = strerror(*piVar10);
        pcVar14 = "fuse: failed to access mountpoint %s: %s\n";
        uVar16 = 0xffffffff;
LAB_0011aa98:
        fprintf(pFVar11,pcVar14,param_1,pcVar9);
        goto LAB_0011a9d0;
      }
      if ((int)uStack_140 == 0) {
        uVar4 = FUN_0011b97c("fuse",param_1,uStack_70,uStack_50);
        uVar16 = (ulong)uVar4;
        if (uVar4 == 0xffffffff) goto LAB_0011a9d0;
      }
      if (uStack_140._4_4_ == 0) {
        uVar4 = open64("/dev/fuse",2);
        uVar16 = (ulong)uVar4;
        if (uVar4 == 0xffffffff) {
          piVar10 = __errno_location();
          pFVar11 = _stderr;
          iVar3 = *piVar10;
          if (iVar3 == 0x13 || iVar3 == 2) {
            fputs("fuse: device not found, try \'modprobe fuse\' first\n",_stderr);
            goto LAB_0011a9d0;
          }
          pcVar9 = strerror(iVar3);
          pcVar14 = "fuse: failed to open %s: %s\n";
          param_1 = "/dev/fuse";
          goto LAB_0011aa98;
        }
        _Var5 = getuid();
        _Var6 = getgid();
        snprintf(acStack_100,0x80,"fd=%i,rootmode=%o,user_id=%u,group_id=%u",uVar16,
                 (ulong)(uStack_70 & 0xf000),(ulong)_Var5,(ulong)_Var6);
        uVar7 = fuse_opt_add_opt(&pvStack_108,acStack_100);
        pcVar9 = pcStack_130;
        uVar17 = (ulong)uVar7;
        if (uVar7 == 0xffffffff) {
          __dest = (char *)0x0;
          pcVar14 = (char *)0x0;
          uVar16 = uVar17;
LAB_0011ac0c:
          free(__dest);
          free(pcVar14);
          close(uVar4);
        }
        else {
          if (pcStack_130 == (char *)0x0) {
            sVar12 = 0;
          }
          else {
            sVar12 = strlen(pcStack_130);
          }
          pcVar1 = pcStack_128;
          if (pcStack_128 == (char *)0x0) {
            sVar13 = 0;
          }
          else {
            sVar13 = strlen(pcStack_128);
          }
          pcVar14 = malloc(sVar12 + 0x29 + sVar13);
          if (pcVar1 == (char *)0x0) {
            sVar12 = 0x20;
          }
          else {
            sVar12 = strlen(pcVar1);
            sVar12 = sVar12 + 0x20;
          }
          __dest = malloc(sVar12);
          if (__dest == (char *)0x0 || pcVar14 == (char *)0x0) {
            pcVar9 = "fuse: failed to allocate memory\n";
LAB_0011ac08:
            fputs(pcVar9,_stderr);
            uVar16 = uVar17;
            goto LAB_0011ac0c;
          }
          __src = "fuse";
          if ((int)uStack_138 != 0) {
            __src = "fuseblk";
          }
          strcpy(__dest,__src);
          if (pcVar1 == (char *)0x0) {
            if (pcVar9 == (char *)0x0) {
              pcVar9 = "/dev/fuse";
            }
          }
          else {
            strcat(__dest,".");
            strcat(__dest,pcVar1);
            if (pcVar9 == (char *)0x0) {
              pcVar9 = pcVar1;
            }
          }
          strcpy(pcVar14,pcVar9);
          iVar3 = mount(pcVar14,param_1,__dest,(long)uStack_148._4_4_,pvStack_108);
          if (iVar3 == -1) {
            piVar10 = __errno_location();
            pcVar9 = pcStack_128;
            if ((*piVar10 == 0x13) && (pcStack_128 != (char *)0x0)) {
              iVar3 = (int)uStack_138;
              pcVar1 = "fuse";
              if ((int)uStack_138 != 0) {
                pcVar1 = "fuseblk";
              }
              strcpy(__dest,pcVar1);
              if (pcStack_130 == (char *)0x0) {
                strcpy(pcVar14,__dest);
              }
              else if (iVar3 == 0) {
                sprintf(pcVar14,"%s#%s",pcVar9);
              }
              iVar3 = mount(pcVar14,param_1,__dest,(long)uStack_148._4_4_,pvStack_108);
              if (iVar3 != -1) goto LAB_0011ad58;
            }
            iVar3 = *piVar10;
            if (iVar3 == 1) {
              uVar16 = 0xfffffffe;
            }
            else {
              uVar17 = 0xffffffff;
              if ((((int)uStack_138 != 0) && (iVar3 == 0x13)) &&
                 (iVar8 = FUN_0011ba90(), iVar8 == 0)) {
                pcVar9 = "fuse: \'fuseblk\' support missing\n";
                goto LAB_0011ac08;
              }
              pFVar11 = _stderr;
              pcVar9 = strerror(iVar3);
              fprintf(pFVar11,"fuse: mount failed: %s\n",pcVar9);
              uVar16 = uVar17;
            }
            goto LAB_0011ac0c;
          }
LAB_0011ad58:
          _Var5 = geteuid();
          if (_Var5 == 0) {
            __ptr = (void *)FUN_0011b73c("fuse",param_1);
            if (__ptr != (void *)0x0) {
              iVar3 = FUN_0011b5dc("fuse",pcVar14,__ptr,__dest,pvVar2);
              free(__ptr);
              if (iVar3 != -1) goto LAB_0011ad60;
            }
            umount2(param_1,2);
            uVar16 = 0xffffffff;
            goto LAB_0011ac0c;
          }
LAB_0011ad60:
          free(__dest);
          free(pcVar14);
        }
        if ((int)uVar16 != -2) goto LAB_0011a9d0;
      }
      if ((pvStack_110 != (void *)0x0) && (iVar3 = fuse_opt_add_opt(&pvStack_158), iVar3 == -1)) {
        uVar16 = 0xfffffffe;
        goto LAB_0011a9d0;
      }
      if (pcStack_128 != (char *)0x0) {
        apvStack_80[0] = (void *)0x0;
        iVar3 = fuse_opt_add_opt(apvStack_80);
        if ((iVar3 == -1) || (iVar3 = fuse_opt_add_opt(apvStack_80,pvStack_120), iVar3 == -1)) {
          free(apvStack_80[0]);
          goto LAB_0011a9cc;
        }
        uVar4 = FUN_0011a4a8(param_1,(long)&uStack_140 + 4,apvStack_80[0],1);
        uVar16 = (ulong)uVar4;
        free(apvStack_80[0]);
        if (uVar4 != 0xffffffff) goto LAB_0011a9d0;
      }
      uVar16 = FUN_0011a4a8(param_1,(long)&uStack_140 + 4,pvStack_158,0);
      uVar16 = uVar16 & 0xffffffff;
      goto LAB_0011a9d0;
    }
  }
LAB_0011a9cc:
  uVar16 = 0xffffffff;
LAB_0011a9d0:
  free(pvStack_158);
  free(pcStack_130);
  free(pcStack_128);
  free(pvStack_110);
  free(pvStack_120);
  free(pvStack_108);
  free(pvStack_118);
  return uVar16;
}

