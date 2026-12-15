// 功能：功能未能确认；可见对 calloc、getpid 的调用。
// rea decompile_all
// name: FUN_0011866c
// address: 0x11866c
// body: available
// range: 0x11866c-0x118c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0011866c(long param_1,long param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulonglong __dev;
  char *pcVar10;
  size_t sVar11;
  undefined8 uVar12;
  void *pvVar13;
  ulong uVar14;
  uint uVar15;
  
  if ((param_1 == 0) || (*(int *)(param_2 + 0x14) < -1)) {
    return 0xffffffea;
  }
  FUN_0010f040();
  if ((*(uint *)(param_1 + 0x30) >> 4 & 1) != 0) {
    return 1;
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    pvVar13 = *(void **)(param_2 + 0x20);
    if (pvVar13 == (void *)0x0) {
      pvVar13 = calloc(1,0x30);
      if (pvVar13 == (void *)0x0) goto LAB_0011872c;
      *(void **)(param_2 + 0x20) = pvVar13;
    }
    FUN_00117218(pvVar13);
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_00117120("parts: initialized partitions list (size=%d)",
                   *(undefined4 *)((long)pvVar13 + 0x14));
    }
  }
LAB_0011872c:
  pFVar1 = _stderr;
  if ((*(long *)(param_1 + 0x40) == 0) && ((*(uint *)(param_1 + 0x34) >> 1 & 1) != 0)) {
    uVar3 = 1;
  }
  else {
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_00117120("--> starting probing loop [PARTS idx=%d]",*(undefined4 *)(param_2 + 0x14));
    }
    uVar14 = (ulong)(*(int *)(param_2 + 0x14) + 1);
    if (*(int *)(param_2 + 0x14) < 0) {
      uVar14 = 0;
    }
    uVar3 = 1;
    for (; uVar14 < 0xd; uVar14 = uVar14 + 1) {
      *(int *)(param_2 + 0x14) = (int)uVar14;
      if ((*(ulong **)(param_2 + 0x18) == (ulong *)0x0) ||
         ((**(ulong **)(param_2 + 0x18) >> (uVar14 & 0x3f) & 1) == 0)) {
        uVar3 = FUN_0011734c(param_1,(&PTR_PTR_001507c8)[uVar14],param_2);
        if ((int)uVar3 < 0) break;
        if (uVar3 == 0) {
          pcVar10 = *(char **)(&PTR_PTR_001507c8)[uVar14];
          if (*(int *)(param_2 + 0x10) == 0) {
            sVar11 = strlen(pcVar10);
            FUN_0011028c(param_1,"PTTYPE",pcVar10,sVar11 + 1);
          }
          pFVar1 = _stderr;
          if ((DAT_00150b0c >> 8 & 1) == 0) {
            uVar3 = 0;
          }
          else {
            _Var2 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
            FUN_00117120("<-- leaving probing loop (type=%s) [PARTS idx=%d]",pcVar10,
                         *(undefined4 *)(param_2 + 0x14));
          }
          goto LAB_00118934;
        }
      }
    }
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_00117120("<-- leaving probing loop (failed=%d) [PARTS idx=%d]",uVar3,
                   *(undefined4 *)(param_2 + 0x14));
    }
    uVar15 = uVar3;
    if (1 < uVar3) goto LAB_0011880c;
  }
LAB_00118934:
  uVar15 = uVar3;
  if (*(int *)(param_2 + 0x10) != 0) goto LAB_0011880c;
  uVar14 = FUN_001177a8(param_1);
  pFVar1 = _stderr;
  if ((uVar14 & 4) == 0) goto LAB_0011880c;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_00117120("parts: start probing for partition entry");
  }
  uVar15 = *(uint *)(param_1 + 0x30) & 0x10;
  if (((((*(uint *)(param_1 + 0x30) >> 4 & 1) == 0) &&
       (lVar7 = blkid_probe_get_devno(param_1), lVar7 != 0)) &&
      (lVar8 = FUN_0011142c(param_1), lVar8 != 0)) &&
     ((lVar9 = blkid_probe_get_partitions(), lVar9 != 0 &&
      (lVar7 = blkid_partlist_devno_to_partition(lVar9,lVar7), lVar7 != 0)))) {
    lVar9 = blkid_partition_get_table();
    __dev = blkid_probe_get_devno(lVar8);
    if ((lVar9 != 0) && (pcVar10 = (char *)blkid_parttable_get_type(lVar9), pcVar10 != (char *)0x0))
    {
      sVar11 = strlen(pcVar10);
      FUN_0011028c(param_1,"PART_ENTRY_SCHEME",pcVar10,sVar11 + 1);
    }
    pcVar10 = (char *)blkid_partition_get_name(lVar7);
    if (pcVar10 != (char *)0x0) {
      sVar11 = strlen(pcVar10);
      FUN_0011028c(param_1,"PART_ENTRY_NAME",pcVar10,sVar11 + 1);
    }
    pcVar10 = (char *)blkid_partition_get_uuid(lVar7);
    if (pcVar10 != (char *)0x0) {
      sVar11 = strlen(pcVar10);
      FUN_0011028c(param_1,"PART_ENTRY_UUID",pcVar10,sVar11 + 1);
    }
    pcVar10 = (char *)blkid_partition_get_type_string(lVar7);
    if (pcVar10 == (char *)0x0) {
      uVar4 = blkid_partition_get_type(lVar7);
      FUN_00110354(param_1,"PART_ENTRY_TYPE",&DAT_0013843c,uVar4);
    }
    else {
      sVar11 = strlen(pcVar10);
      FUN_0011028c(param_1,"PART_ENTRY_TYPE",pcVar10,sVar11 + 1);
    }
    lVar8 = blkid_partition_get_flags(lVar7);
    if (lVar8 != 0) {
      uVar12 = blkid_partition_get_flags(lVar7);
      FUN_00110354(param_1,"PART_ENTRY_FLAGS","0x%llx",uVar12);
    }
    uVar4 = blkid_partition_get_partno(lVar7);
    FUN_00110354(param_1,"PART_ENTRY_NUMBER","%d",uVar4);
    uVar12 = blkid_partition_get_start(lVar7);
    FUN_00110354(param_1,"PART_ENTRY_OFFSET","%jd",uVar12);
    uVar12 = blkid_partition_get_size(lVar7);
    FUN_00110354(param_1,"PART_ENTRY_SIZE","%jd",uVar12);
    uVar5 = gnu_dev_major(__dev);
    uVar6 = gnu_dev_minor(__dev);
    FUN_00110354(param_1,"PART_ENTRY_DISK","%u:%u",uVar5,uVar6);
    pFVar1 = _stderr;
    uVar5 = DAT_00150b0c & 0x100;
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
      FUN_00117120("parts: end probing for partition entry [success]");
      goto LAB_00118bc4;
    }
LAB_00118c80:
    if (uVar3 == 1) {
      return uVar5;
    }
  }
  else {
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 8 & 1) == 0) {
      uVar5 = 1;
      goto LAB_00118c80;
    }
    uVar15 = 1;
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_00117120("parts: end probing for partition entry [nothing]");
LAB_00118bc4:
    if (uVar3 == 1) goto LAB_0011880c;
  }
  uVar15 = 0;
LAB_0011880c:
  pFVar1 = _stderr;
  if ((DAT_00150b0c >> 8 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
    FUN_00117120("partitions probe done [rc=%d]",uVar15);
  }
  return uVar15;
}

