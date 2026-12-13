// 功能：功能未能确认；可见对 time、__errno_location 的调用。
// rea decompile_all
// name: blkid_verify
// address: 0x114b4c
// body: available
// range: 0x114b4c-0x115047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long blkid_verify(long param_1,long param_2)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  time_t tVar7;
  int *piVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 local_b8;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  char *local_a0;
  undefined4 local_98 [2];
  timeval local_90;
  undefined1 auStack_80 [32];
  undefined8 local_60;
  long local_28;
  ulong local_20;
  
  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  tVar7 = time((time_t *)0x0);
  lVar13 = *(long *)(param_2 + 0x50);
  iVar2 = FUN_00136648(*(undefined8 *)(param_2 + 0x28),auStack_80);
  pFVar1 = _stderr;
  if (iVar2 < 0) {
    piVar8 = __errno_location();
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 9 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","PROBE");
      iVar2 = *piVar8;
      pcVar9 = "blkid_verify: error %m (%d) while trying to stat %s";
      uVar12 = *(undefined8 *)(param_2 + 0x28);
LAB_00114bf8:
      FUN_00114ab0(pcVar9,iVar2,uVar12);
    }
  }
  else {
    lVar10 = *(long *)(param_2 + 0x50);
    lVar13 = tVar7 - lVar13;
    if ((lVar10 <= tVar7) &&
       ((local_28 < lVar10 ||
        ((lVar10 == local_28 && ((long)local_20 / 1000 <= *(long *)(param_2 + 0x58))))))) {
      if (lVar13 < 2) {
        return param_2;
      }
      if (((*(uint *)(param_2 + 0x60) & 1) != 0) && (lVar13 < 200)) {
        return param_2;
      }
    }
    if ((DAT_00150b0c >> 9 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","PROBE");
      FUN_00114ab0("need to revalidate %s (cache time %lu.%lu, stat time %lu.%lu,\ttime since last check %lu)"
                   ,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x50),
                   *(undefined8 *)(param_2 + 0x58),local_28,local_20 / 1000,lVar13);
    }
    iVar2 = FUN_00135aa0(local_60,0);
    if (iVar2 != 0) goto LAB_00114df4;
    if (*(long *)(param_1 + 0x40) == 0) {
      lVar13 = blkid_new_probe();
      *(long *)(param_1 + 0x40) = lVar13;
      if (lVar13 == 0) goto LAB_00114df4;
    }
    iVar2 = open64(*(char **)(param_2 + 0x28),0x80000);
    if (-1 < iVar2) {
      iVar4 = blkid_probe_set_device(*(undefined8 *)(param_1 + 0x40),iVar2,0,0);
      if (iVar4 == 0) {
        uVar12 = blkid_tag_iterate_begin(param_2);
        while (iVar4 = blkid_tag_next(uVar12,&local_b8,auStack_b0), iVar4 == 0) {
          FUN_001143c4(param_2,local_b8,0,0);
        }
        blkid_tag_iterate_end(uVar12);
        blkid_probe_enable_superblocks(*(undefined8 *)(param_1 + 0x40),1);
        blkid_probe_set_superblocks_flags(*(undefined8 *)(param_1 + 0x40),0x6a);
        blkid_probe_enable_partitions(*(undefined8 *)(param_1 + 0x40),1);
        blkid_probe_set_partitions_flags(*(undefined8 *)(param_1 + 0x40),4);
        iVar4 = blkid_do_safeprobe(*(undefined8 *)(param_1 + 0x40));
        if (iVar4 == 0) {
          iVar4 = gettimeofday(&local_90,(__timezone_ptr_t)0x0);
          if (iVar4 == 0) {
            *(__time_t *)(param_2 + 0x50) = local_90.tv_sec;
            *(__suseconds_t *)(param_2 + 0x58) = local_90.tv_usec;
          }
          else {
            tVar7 = time((time_t *)0x0);
            *(time_t *)(param_2 + 0x50) = tVar7;
          }
          uVar12 = *(undefined8 *)(param_1 + 0x40);
          *(undefined8 *)(param_2 + 0x48) = local_60;
          *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) | 1;
          *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 4;
          iVar5 = blkid_probe_numof_values(uVar12);
          for (iVar4 = 0; pFVar1 = _stderr, iVar4 < iVar5; iVar4 = iVar4 + 1) {
            iVar6 = blkid_probe_get_value(uVar12,iVar4,&local_a0,&local_a8,local_98);
            pcVar9 = local_a0;
            if (iVar6 == 0) {
              iVar6 = strncmp(local_a0,"PART_ENTRY_",0xb);
              if (iVar6 == 0) {
                iVar6 = strcmp(pcVar9,"PART_ENTRY_UUID");
                if (iVar6 == 0) {
                  pcVar9 = "PARTUUID";
                }
                else {
                  iVar6 = strcmp(pcVar9,"PART_ENTRY_NAME");
                  if (iVar6 != 0) goto LAB_00114ff4;
                  pcVar9 = "PARTLABEL";
                }
              }
              else {
                pcVar11 = strstr(pcVar9,"_ID");
                if (pcVar11 != (char *)0x0) goto LAB_00114ff4;
              }
              FUN_001143c4(param_2,pcVar9,local_a8,local_98[0]);
            }
LAB_00114ff4:
          }
          if ((DAT_00150b0c >> 9 & 1) != 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","PROBE");
            FUN_00114ab0("%s: devno 0x%04llx, type %s",*(undefined8 *)(param_2 + 0x28),local_60,
                         *(undefined8 *)(param_2 + 0x38));
          }
        }
        else {
          FUN_0010bd7c(param_2);
          param_2 = 0;
        }
        blkid_reset_probe(*(undefined8 *)(param_1 + 0x40));
        blkid_probe_reset_superblocks_filter(*(undefined8 *)(param_1 + 0x40));
        close(iVar2);
        return param_2;
      }
      close(iVar2);
      goto LAB_00114df4;
    }
    piVar8 = __errno_location();
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 9 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","PROBE");
      pcVar9 = "blkid_verify: error %m (%d) while opening %s";
      iVar2 = *piVar8;
      uVar12 = *(undefined8 *)(param_2 + 0x28);
      goto LAB_00114bf8;
    }
  }
  piVar8 = __errno_location();
  pFVar1 = _stderr;
  if (*piVar8 - 1U < 2 || *piVar8 == 0xd) {
    if ((DAT_00150b0c >> 9 & 1) == 0) {
      return param_2;
    }
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","PROBE");
    FUN_00114ab0("returning unverified data for %s",*(undefined8 *)(param_2 + 0x28));
    return param_2;
  }
LAB_00114df4:
  FUN_0010bd7c(param_2);
  return 0;
}

