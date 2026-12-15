// 功能：功能未能确认；可见对 fuse_opt_parse、fputs 的调用。
// rea decompile_all
// name: FUN_0011a88c
// address: 0x11a88c
// body: available
// range: 0x11a88c-0x11af17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0011a88c(char *param_1,long param_2)

{
  char *__src;
  char *pcVar1;
  int __errnum;
  void *pvVar2;
  int iVar3;
  __uid_t _Var4;
  __gid_t param6;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  FILE *pFVar9;
  size_t sVar10;
  size_t sVar11;
  char *__dest;
  void *__ptr;
  char *pcVar12;
  undefined **ppuVar13;
  void *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  char *local_130;
  char *local_128;
  void *local_120;
  void *local_118;
  void *local_110;
  void *local_108;
  char acStack_100 [128];
  void *local_80 [2];
  uint local_70;
  undefined8 local_50;
  
  local_150 = 0;
  local_158 = (void *)0x0;
  local_148 = 0x600000000;
  local_140 = 0;
  local_138 = 0;
  local_130 = (char *)0x0;
  local_128 = (char *)0x0;
  local_120 = (void *)0x0;
  local_118 = (void *)0x0;
  local_110 = (void *)0x0;
  local_108 = (void *)0x0;
  if ((param_2 != 0) &&
     (iVar3 = fuse_opt_parse(param_2,&local_150,&PTR_s_allow_other_0012f990,&LAB_0011a2fc),
     iVar3 == -1)) {
    return -1;
  }
  if (((int)local_150 != 0) && (local_150._4_4_ != 0)) {
    pcVar7 = "fuse: \'allow_other\' and \'allow_root\' options are mutually exclusive\n";
LAB_0011a9ac:
    fputs(pcVar7,_stderr);
    goto LAB_0011a9cc;
  }
  if ((int)local_148 != 0) {
    iVar3 = 0;
    goto LAB_0011a9d0;
  }
  iVar3 = local_148._4_4_;
  if (((local_148 & 0x100000000) != 0) ||
     (iVar5 = fuse_opt_add_opt(&local_158,&DAT_0011e3c3), iVar5 != -1)) {
    for (ppuVar13 = &PTR_DAT_0012f840; *ppuVar13 != (undefined *)0x0; ppuVar13 = ppuVar13 + 3) {
      if (((*(int *)(ppuVar13 + 2) != 0) && (((long)iVar3 & (ulong)ppuVar13[1]) != 0)) &&
         (iVar5 = fuse_opt_add_opt(&local_158), iVar5 == -1)) goto LAB_0011a9cc;
    }
    if (((local_108 == (void *)0x0) || (iVar3 = fuse_opt_add_opt(&local_158), iVar3 != -1)) &&
       ((local_118 == (void *)0x0 || (iVar3 = fuse_opt_add_opt(&local_158), iVar3 != -1)))) {
      pvVar2 = local_158;
      if (param_1 == (char *)0x0) {
        pcVar7 = "fuse: missing mountpoint parameter\n";
        goto LAB_0011a9ac;
      }
      iVar3 = FUN_0011bb18(param_1,local_80);
      pFVar9 = _stderr;
      if (iVar3 == -1) {
        piVar8 = __errno_location();
        pcVar7 = strerror(*piVar8);
        pcVar12 = "fuse: failed to access mountpoint %s: %s\n";
        iVar3 = -1;
LAB_0011aa98:
        fprintf(pFVar9,pcVar12,param_1,pcVar7);
        goto LAB_0011a9d0;
      }
      if (((int)local_140 == 0) &&
         (iVar3 = FUN_0011b97c("fuse",param_1,local_70,local_50), iVar3 == -1)) goto LAB_0011a9d0;
      if (local_140._4_4_ == 0) {
        iVar3 = open64("/dev/fuse",2);
        if (iVar3 == -1) {
          piVar8 = __errno_location();
          pFVar9 = _stderr;
          iVar5 = *piVar8;
          if (iVar5 == 0x13 || iVar5 == 2) {
            fputs("fuse: device not found, try \'modprobe fuse\' first\n",_stderr);
            goto LAB_0011a9d0;
          }
          pcVar7 = strerror(iVar5);
          pcVar12 = "fuse: failed to open %s: %s\n";
          param_1 = "/dev/fuse";
          goto LAB_0011aa98;
        }
        _Var4 = getuid();
        param6 = getgid();
        snprintf(acStack_100,0x80,"fd=%i,rootmode=%o,user_id=%u,group_id=%u",iVar3,local_70 & 0xf000
                 ,_Var4,param6);
        iVar5 = fuse_opt_add_opt(&local_108,acStack_100);
        pcVar7 = local_130;
        if (iVar5 == -1) {
          __dest = (char *)0x0;
          pcVar12 = (char *)0x0;
LAB_0011ac0c:
          free(__dest);
          free(pcVar12);
          close(iVar3);
          iVar3 = iVar5;
        }
        else {
          if (local_130 == (char *)0x0) {
            sVar10 = 0;
          }
          else {
            sVar10 = strlen(local_130);
          }
          pcVar1 = local_128;
          if (local_128 == (char *)0x0) {
            sVar11 = 0;
          }
          else {
            sVar11 = strlen(local_128);
          }
          pcVar12 = malloc(sVar10 + 0x29 + sVar11);
          if (pcVar1 == (char *)0x0) {
            sVar10 = 0x20;
          }
          else {
            sVar10 = strlen(pcVar1);
            sVar10 = sVar10 + 0x20;
          }
          __dest = malloc(sVar10);
          if (__dest == (char *)0x0 || pcVar12 == (char *)0x0) {
            pcVar7 = "fuse: failed to allocate memory\n";
LAB_0011ac08:
            fputs(pcVar7,_stderr);
            goto LAB_0011ac0c;
          }
          __src = "fuse";
          if ((int)local_138 != 0) {
            __src = "fuseblk";
          }
          strcpy(__dest,__src);
          if (pcVar1 == (char *)0x0) {
            if (pcVar7 == (char *)0x0) {
              pcVar7 = "/dev/fuse";
            }
          }
          else {
            strcat(__dest,".");
            strcat(__dest,pcVar1);
            if (pcVar7 == (char *)0x0) {
              pcVar7 = pcVar1;
            }
          }
          strcpy(pcVar12,pcVar7);
          iVar5 = mount(pcVar12,param_1,__dest,(long)local_148._4_4_,local_108);
          if (iVar5 == -1) {
            piVar8 = __errno_location();
            pcVar7 = local_128;
            if ((*piVar8 == 0x13) && (local_128 != (char *)0x0)) {
              iVar5 = (int)local_138;
              pcVar1 = "fuse";
              if ((int)local_138 != 0) {
                pcVar1 = "fuseblk";
              }
              strcpy(__dest,pcVar1);
              if (local_130 == (char *)0x0) {
                strcpy(pcVar12,__dest);
              }
              else if (iVar5 == 0) {
                sprintf(pcVar12,"%s#%s",pcVar7,local_130);
              }
              iVar5 = mount(pcVar12,param_1,__dest,(long)local_148._4_4_,local_108);
              if (iVar5 != -1) goto LAB_0011ad58;
            }
            __errnum = *piVar8;
            if (__errnum == 1) {
              iVar5 = -2;
            }
            else {
              iVar5 = -1;
              if ((((int)local_138 != 0) && (__errnum == 0x13)) &&
                 (iVar6 = FUN_0011ba90(), iVar6 == 0)) {
                pcVar7 = "fuse: \'fuseblk\' support missing\n";
                goto LAB_0011ac08;
              }
              pFVar9 = _stderr;
              pcVar7 = strerror(__errnum);
              fprintf(pFVar9,"fuse: mount failed: %s\n",pcVar7);
            }
            goto LAB_0011ac0c;
          }
LAB_0011ad58:
          _Var4 = geteuid();
          if (_Var4 == 0) {
            __ptr = (void *)FUN_0011b73c("fuse",param_1);
            if (__ptr != (void *)0x0) {
              iVar5 = FUN_0011b5dc("fuse",pcVar12,__ptr,__dest,pvVar2);
              free(__ptr);
              if (iVar5 != -1) goto LAB_0011ad60;
            }
            iVar5 = -1;
            umount2(param_1,2);
            goto LAB_0011ac0c;
          }
LAB_0011ad60:
          free(__dest);
          free(pcVar12);
        }
        if (iVar3 != -2) goto LAB_0011a9d0;
      }
      if ((local_110 != (void *)0x0) && (iVar3 = fuse_opt_add_opt(&local_158), iVar3 == -1)) {
        iVar3 = -2;
        goto LAB_0011a9d0;
      }
      if (local_128 != (char *)0x0) {
        local_80[0] = (void *)0x0;
        iVar3 = fuse_opt_add_opt(local_80);
        if ((iVar3 == -1) || (iVar3 = fuse_opt_add_opt(local_80,local_120), iVar3 == -1)) {
          free(local_80[0]);
          goto LAB_0011a9cc;
        }
        iVar3 = FUN_0011a4a8(param_1,(long)&local_140 + 4,local_80[0],1);
        free(local_80[0]);
        if (iVar3 != -1) goto LAB_0011a9d0;
      }
      iVar3 = FUN_0011a4a8(param_1,(long)&local_140 + 4,local_158,0);
      goto LAB_0011a9d0;
    }
  }
LAB_0011a9cc:
  iVar3 = -1;
LAB_0011a9d0:
  free(local_158);
  free(local_130);
  free(local_128);
  free(local_110);
  free(local_120);
  free(local_108);
  free(local_118);
  return iVar3;
}

