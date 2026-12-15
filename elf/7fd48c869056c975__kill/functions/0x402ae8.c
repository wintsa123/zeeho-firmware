// 功能：功能未能确认；可见对 sprintf、open64 的调用。
// rea decompile_all
// name: FUN_00402ae8
// address: 0x402ae8
// body: available
// range: 0x402ae8-0x402ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b5c97a4e32e8d363b30974a3e7385a102e277af8fab3a8b91c458dc2fb5e888
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00402ae8(ulong param_1,long param_2)

{
  char cVar1;
  FILE *pFVar2;
  id_t __who;
  int __fd;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  ssize_t sVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  __ssize_t _Var12;
  ulong uVar13;
  undefined8 *puVar14;
  char *local_908;
  size_t sStack_900;
  char acStack_8f8 [128];
  undefined1 auStack_878 [24];
  int local_860;
  char acStack_7f8 [1000];
  undefined1 auStack_410 [928];
  long local_70 [14];
  
  __who = (id_t)param_1;
  if (DAT_00417224 == __who) {
    return param_1;
  }
  if (__who == 0) {
    return param_1;
  }
  sprintf(acStack_8f8,"/proc/%d/stat",__who);
  __fd = open64(acStack_8f8,0);
  if (__fd == -1) {
    if (*(int *)(param_2 + 0xc) == 0) {
      return 0;
    }
    piVar6 = __errno_location();
    uVar7 = error(0,*piVar6,"cannot open file %s",acStack_8f8);
    return uVar7;
  }
  iVar3 = FUN_00405678(__fd,auStack_878);
  if (iVar3 == 0) {
    if (DAT_00417228 != 0) {
      uVar7 = -(ulong)(DAT_00417230 >> 0x1f) & 0xfffffffc00000000 | (ulong)DAT_00417230 << 2;
      piVar6 = (int *)(DAT_00417228 + (uVar7 - 4));
      do {
        if (piVar6 == (int *)(DAT_00417228 + -4 + uVar7 + (ulong)DAT_00417230 * -4))
        goto LAB_00402bd8;
        iVar3 = *piVar6;
        piVar6 = piVar6 + -1;
      } while (iVar3 != local_860);
    }
    sVar8 = read(__fd,acStack_8f8,0x80);
    if (sVar8 - 1U < 0x7f) {
      acStack_8f8[sVar8] = '\0';
      pcVar9 = strrchr(acStack_8f8,0x29);
      if (pcVar9 != (char *)0x0) {
        pcVar11 = pcVar9 + 1;
        *pcVar9 = '\0';
        iVar3 = 6;
        while (iVar3 = iVar3 + -1, iVar3 != 0) {
          do {
            cVar1 = *pcVar11;
            if (cVar1 == '\0') goto LAB_00402bd8;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != ' ');
        }
        iVar3 = atoi(pcVar11);
        if (DAT_00417238 != 0) {
          uVar7 = -(ulong)(DAT_00417240 >> 0x1f) & 0xfffffffc00000000 | (ulong)DAT_00417240 << 2;
          piVar6 = (int *)(DAT_00417238 + (uVar7 - 4));
          do {
            if (piVar6 == (int *)(DAT_00417238 + -4 + uVar7 + (ulong)DAT_00417240 * -4))
            goto LAB_00402bd8;
            iVar5 = *piVar6;
            piVar6 = piVar6 + -1;
          } while (iVar5 != iVar3);
        }
        pcVar9 = strchr(acStack_8f8,0x28);
        if (pcVar9 != (char *)0x0) {
          pcVar11 = pcVar9 + 1;
          if (DAT_00417248 == 0) {
LAB_00402d04:
            if (DAT_00417254 != 0) {
              iVar5 = FUN_0040330c(param_1 & 0xffffffff,auStack_410);
              if (iVar5 != 0) goto LAB_00402bd8;
              lVar10 = 0;
              do {
                if (((DAT_004171d0 >> ((uint)lVar10 & 0x1f) & 1U) != 0) &&
                   (local_70[lVar10] != (&DAT_004175f8)[lVar10])) goto LAB_00402bd8;
                lVar10 = lVar10 + 1;
              } while (lVar10 != 6);
            }
            dev_to_tty(acStack_7f8,999,(long)iVar3,param_1 & 0xffffffff,1);
            pFVar2 = stderr;
            if (*(int *)(param_2 + 4) != 0) {
              local_908 = (char *)0x0;
              sStack_900 = 0;
              pcVar9 = (char *)pwcache_get_user(local_860);
              fprintf(pFVar2,"%-8s %-8s %5d %-16.16s   ? ",acStack_7f8,pcVar9,__who,pcVar11);
              fflush(stdout);
              _Var12 = getline(&local_908,&sStack_900,stdin);
              if ((_Var12 == -1) || (iVar3 = rpmatch(local_908), iVar3 < 1)) {
                free(local_908);
                goto LAB_00402bd8;
              }
              free(local_908);
            }
            piVar6 = __errno_location();
            *piVar6 = 0;
            if (DAT_00417220 == 2) {
              iVar3 = kill(__who,DAT_00417668);
            }
            else {
              iVar3 = setpriority(PRIO_PROCESS,__who,DAT_00417668);
            }
            pFVar2 = stderr;
            if ((((*(int *)(param_2 + 0xc) == 0) || (iVar3 == 0)) && (*(int *)(param_2 + 0x14) == 0)
                ) && (*(int *)(param_2 + 8) == 0)) {
              if ((*(int *)(param_2 + 4) == 0) && (*(int *)(param_2 + 0x10) != 0)) {
                printf("%d\n",__who);
              }
            }
            else {
              pcVar9 = (char *)pwcache_get_user(local_860);
              fprintf(pFVar2,"%-8s %-8s %5d %-16.16s   ",acStack_7f8,pcVar9,__who,pcVar11);
              perror("");
            }
          }
          else {
            uVar7 = (ulong)DAT_00417250;
            uVar13 = -(ulong)(DAT_00417250 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
            lVar10 = DAT_00417248 + -8;
            for (puVar14 = (undefined8 *)(DAT_00417248 + (uVar13 - 8));
                puVar14 != (undefined8 *)(lVar10 + uVar13 + uVar7 * -8); puVar14 = puVar14 + -1) {
              if ((*(char *)*puVar14 == pcVar9[1]) &&
                 (iVar5 = strcmp((char *)*puVar14,pcVar11), iVar5 == 0)) goto LAB_00402d04;
            }
          }
        }
      }
    }
  }
LAB_00402bd8:
  uVar4 = close(__fd);
  return (ulong)uVar4;
}

