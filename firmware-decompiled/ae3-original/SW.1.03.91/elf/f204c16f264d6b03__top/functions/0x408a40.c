// 功能：功能未能确认；可见对 fclose、fopen64 的调用。
// rea decompile_all
// name: FUN_00408a40
// address: 0x408a40
// body: available
// range: 0x408a40-0x408ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408a40(void)

{
  int iVar1;
  ulonglong *param3;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  size_t sVar7;
  long lVar8;
  ulonglong uVar9;
  undefined *puVar10;
  undefined *puVar11;
  ulonglong *param2;
  long lVar12;
  long lVar13;
  
  if (DAT_00423f28 != smp_num_cpus) {
    DAT_00423f28 = (int)smp_num_cpus;
    FUN_0040880c();
    if (DAT_00426000 != (FILE *)0x0) {
      fclose(DAT_00426000);
      DAT_00426000 = (FILE *)0x0;
    }
    if (DAT_00426008 != (void *)0x0) {
      free(DAT_00426008);
    }
  }
  param2 = (ulonglong *)&DAT_00425418;
  puVar10 = &DAT_00425000;
  if (DAT_00426000 != (FILE *)0x0) goto LAB_00408b18;
  DAT_00426000 = fopen64("/proc/stat","r");
  puVar10 = DAT_0044b8c0;
  puVar11 = &DAT_00425000;
  if (DAT_00426000 != (FILE *)0x0) goto LAB_00408af8;
  piVar3 = __errno_location();
  pcVar4 = strerror(*piVar3);
  uVar5 = FUN_004044ac(puVar10,pcVar4);
  do {
    FUN_00405c90(uVar5);
    puVar11 = puVar10;
LAB_00408af8:
    uVar6 = FUN_004062b0((smp_num_cpus + DAT_004243dc) * 0xa0 + 0xa0);
    param2[0x17e] = uVar6;
    puVar10 = puVar11;
LAB_00408b18:
    rewind(*(FILE **)(puVar10 + 0x1000));
    fflush(*(FILE **)(puVar10 + 0x1000));
    if (*(undefined1 **)(puVar10 + 0x1010) == (undefined1 *)0x0) {
      *(undefined4 *)(puVar10 + 0x1018) = 0x400;
      uVar5 = FUN_004062b0(0x400);
      *(undefined8 *)(puVar10 + 0x1010) = uVar5;
    }
    else {
      **(undefined1 **)(puVar10 + 0x1010) = 0;
    }
    iVar2 = 0;
    while( true ) {
      sVar7 = fread((void *)(*(long *)(puVar10 + 0x1010) + (long)iVar2),1,
                    (long)(*(int *)(puVar10 + 0x1018) - iVar2),*(FILE **)(puVar10 + 0x1000));
      if ((int)sVar7 < 1) break;
      iVar2 = iVar2 + (int)sVar7;
      if (iVar2 < *(int *)(puVar10 + 0x1018)) break;
      iVar1 = *(int *)(puVar10 + 0x1018) + 0x400;
      *(int *)(puVar10 + 0x1018) = iVar1;
      uVar5 = FUN_00405cd0(*(undefined8 *)(puVar10 + 0x1010),(long)iVar1);
      *(undefined8 *)(puVar10 + 0x1010) = uVar5;
    }
    pcVar4 = *(char **)(puVar10 + 0x1010);
    lVar13 = *(long *)(puVar10 + 0x1008);
    pcVar4[iVar2] = '\0';
    lVar12 = smp_num_cpus * 0xa0;
    param2 = (ulonglong *)(lVar13 + lVar12);
    memcpy(param2 + 9,param2,0x48);
    iVar2 = sscanf(pcVar4,"cpu %llu %llu %llu %llu %llu %llu %llu %llu",param2,param2 + 1,param2 + 2
                   ,param2 + 3,param2 + 4,param2 + 5,param2 + 6,param2 + 7);
    if (3 < iVar2) {
      uVar6 = *(long *)(lVar13 + lVar12) + param2[2] + param2[1] + param2[3] + param2[4] + param2[5]
              + param2[6] + param2[7];
      param2[8] = uVar6;
      lVar12 = 0;
      if (smp_num_cpus != 0) {
        lVar12 = (long)(uVar6 - param2[0x11]) / smp_num_cpus;
      }
      param2[0x12] = lVar12 / 5;
      if (((*(uint *)(DAT_00424320 + 0xcc) >> 0x16 & 1) != 0) && (DAT_004243dc != 0)) {
        memset(param2 + 0x14,0,(long)DAT_004243dc * 0xa0);
      }
      lVar12 = 0;
      while( true ) {
        if (smp_num_cpus <= lVar12) {
          DAT_004243c8 = (int)lVar12;
          return;
        }
        lVar13 = *(long *)(puVar10 + 0x1008);
        pcVar4 = strchr(pcVar4,10);
        pcVar4 = pcVar4 + 1;
        param3 = (ulonglong *)(lVar13 + lVar12 * 0xa0);
        memcpy(param3 + 9,param3,0x48);
        iVar2 = sscanf(pcVar4,"cpu%d %llu %llu %llu %llu %llu %llu %llu %llu",(int *)(param3 + 0x13)
                       ,param3,param3 + 1,param3 + 2,param3 + 3,param3 + 4,param3 + 5,param3 + 6,
                       param3 + 7);
        if (iVar2 < 4) break;
        param3[0x12] = param2[0x12];
        if ((((*(uint *)(DAT_00424320 + 0xcc) >> 0x16 & 1) != 0) && (DAT_004243dc != 0)) &&
           (iVar2 = (*numa_node_of_cpu)((int)param3[0x13]), -1 < iVar2)) {
          lVar8 = (long)iVar2;
          param2[lVar8 * 0x14 + 0x14] =
               param2[lVar8 * 0x14 + 0x14] + *(long *)(lVar13 + lVar12 * 0xa0);
          uVar6 = param3[1];
          param2[lVar8 * 0x14 + 0x1d] = param2[lVar8 * 0x14 + 0x1d] + param3[9];
          uVar9 = param3[10];
          param2[lVar8 * 0x14 + 0x15] = param2[lVar8 * 0x14 + 0x15] + uVar6;
          uVar6 = param3[2];
          param2[lVar8 * 0x14 + 0x1e] = param2[lVar8 * 0x14 + 0x1e] + uVar9;
          uVar9 = param3[0xb];
          param2[lVar8 * 0x14 + 0x16] = param2[lVar8 * 0x14 + 0x16] + uVar6;
          uVar6 = param3[3];
          param2[lVar8 * 0x14 + 0x1f] = param2[lVar8 * 0x14 + 0x1f] + uVar9;
          uVar9 = param3[0xc];
          param2[lVar8 * 0x14 + 0x17] = param2[lVar8 * 0x14 + 0x17] + uVar6;
          uVar6 = param3[4];
          param2[lVar8 * 0x14 + 0x20] = param2[lVar8 * 0x14 + 0x20] + uVar9;
          uVar9 = param3[0xd];
          param2[lVar8 * 0x14 + 0x18] = param2[lVar8 * 0x14 + 0x18] + uVar6;
          uVar6 = param3[5];
          param2[lVar8 * 0x14 + 0x21] = param2[lVar8 * 0x14 + 0x21] + uVar9;
          param2[lVar8 * 0x14 + 0x19] = param2[lVar8 * 0x14 + 0x19] + uVar6;
          uVar6 = param3[6];
          param2[lVar8 * 0x14 + 0x22] = param2[lVar8 * 0x14 + 0x22] + param3[0xe];
          uVar9 = param3[0xf];
          param2[lVar8 * 0x14 + 0x1a] = param2[lVar8 * 0x14 + 0x1a] + uVar6;
          uVar6 = param3[7];
          param2[lVar8 * 0x14 + 0x23] = param2[lVar8 * 0x14 + 0x23] + uVar9;
          uVar9 = param3[0x10];
          param2[lVar8 * 0x14 + 0x1b] = param2[lVar8 * 0x14 + 0x1b] + uVar6;
          param2[lVar8 * 0x14 + 0x24] = param2[lVar8 * 0x14 + 0x24] + uVar9;
          param2[lVar8 * 0x14 + 0x26] = param2[0x12];
          *(int *)((long)param3 + 0x9c) = iVar2;
          *(undefined4 *)(param2 + lVar8 * 0x14 + 0x27) = 0xffffffff;
        }
        lVar12 = lVar12 + 1;
      }
      DAT_004243c8 = (int)lVar12;
      return;
    }
    uVar5 = DAT_0044b8b8;
  } while( true );
}

