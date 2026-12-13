// 功能：功能未能确认；可见对 fputs_unlocked、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00442df8
// address: 0x442df8
// body: available
// range: 0x442df8-0x4432b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00442df8(void)

{
  uint param7;
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  ulong uVar8;
  size_t sVar9;
  char *param0;
  long lVar10;
  short sVar11;
  uint param9;
  char *param4;
  int iVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  byte *pbVar16;
  char local_30 [8];
  char local_28 [40];
  
  lVar2 = DAT_004be038;
  if (*(int *)(DAT_004be038 + 0x30) == 5) {
    uVar4 = 0;
    puVar7 = (undefined1 *)
             FUN_0047d828(*(int *)(DAT_004be038 + 0x68) * *(int *)(DAT_004be038 + 0x18),local_30,
                          " KMGTPEZY");
    *puVar7 = 0;
    printf("Disk %s: %llu sectors, %s\n",*(char **)(lVar2 + 8),(ulong)*(uint *)(lVar2 + 0x68),
           local_30);
    printf("Logical sector size: %u\n",*(uint *)(lVar2 + 0x18));
    printf("Disk identifier (GUID): ");
    printf("%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
           (uint)*(byte *)(DAT_004bdf28 + 0x3b),(uint)*(byte *)(DAT_004bdf28 + 0x3a),
           (uint)*(byte *)(DAT_004bdf28 + 0x39),(uint)*(byte *)(DAT_004bdf28 + 0x38),
           (uint)*(byte *)(DAT_004bdf28 + 0x3d),(uint)*(byte *)(DAT_004bdf28 + 0x3c),
           (uint)*(byte *)(DAT_004bdf28 + 0x3f),(uint)*(byte *)(DAT_004bdf28 + 0x3e),
           (uint)*(byte *)(DAT_004bdf28 + 0x40),(uint)*(byte *)(DAT_004bdf28 + 0x41),
           (uint)*(byte *)(DAT_004bdf28 + 0x42),(uint)*(byte *)(DAT_004bdf28 + 0x43),
           (uint)*(byte *)(DAT_004bdf28 + 0x44),(uint)*(byte *)(DAT_004bdf28 + 0x45),
           (uint)*(byte *)(DAT_004bdf28 + 0x46),(uint)*(byte *)(DAT_004bdf28 + 0x47));
    printf("\nPartition table holds up to %u entries\n",*(uint *)(DAT_004bdf28 + 0x50));
    printf("First usable sector is %llu, last usable sector is %llu\n\n",
           *(ulonglong *)(DAT_004bdf28 + 0x28),*(ulonglong *)(DAT_004bdf28 + 0x30));
    puts("Number  Start (sector)    End (sector)  Size Name");
    while (uVar8 = (ulong)DAT_004bdffc, uVar4 < DAT_004bdffc) {
      uVar1 = uVar4 * DAT_004be000;
      uVar4 = uVar4 + 1;
      lVar14 = DAT_004bdf30 + (ulong)uVar1;
      if (*(long *)(lVar14 + 0x20) != 0) {
        puVar7 = (undefined1 *)
                 FUN_0047d828((ulong)*(uint *)(lVar2 + 0x18) +
                              (*(long *)(lVar14 + 0x28) - *(long *)(lVar14 + 0x20)) *
                              (ulong)*(uint *)(lVar2 + 0x18),local_30," KMGTPEZY");
        *puVar7 = 0;
        printf("%6u %15llu %15llu %s ",uVar4,*(ulonglong *)(lVar14 + 0x20),
               *(ulonglong *)(lVar14 + 0x28),local_30);
        for (lVar10 = 0;
            (lVar10 != 0x24 && (sVar11 = *(short *)(lVar14 + 0x38 + lVar10 * 2), sVar11 != 0));
            lVar10 = lVar10 + 1) {
          if (0x5e < (ushort)(sVar11 - 0x20U)) {
            sVar11 = 0x3f;
          }
          local_28[lVar10] = (char)sVar11;
        }
        local_28[(int)lVar10] = '\0';
        fputs_unlocked(local_28,stdout);
        putchar_unlocked(10);
      }
    }
  }
  else {
    FUN_00441bf8();
    pcVar13 = *(char **)(lVar2 + 8);
    sVar9 = strlen(pcVar13);
    iVar3 = (int)sVar9;
    if (iVar3 == 0) {
      iVar3 = 7;
    }
    else {
      if ((byte)(pcVar13[(long)iVar3 + -1] - 0x30U) < 10) {
        iVar3 = iVar3 + 1;
      }
      if (iVar3 < 7) {
        iVar3 = 7;
      }
    }
    printf("%-*s Boot StartCHS    EndCHS        StartLBA     EndLBA    Sectors  Size Id Type\n",
           iVar3 + -1,"Device");
    for (iVar12 = 0; lVar2 = DAT_004be038, iVar12 < *(int *)(DAT_004be038 + 0x10);
        iVar12 = iVar12 + 1) {
      pbVar16 = *(byte **)(DAT_004be038 + (long)iVar12 * 0x28 + 0x9f8);
      if ((pbVar16 != (byte *)0x0) && (iVar5 = FUN_004419e4(pbVar16), iVar5 == 0)) {
        sprintf(local_30,"%02x",(ulong)*pbVar16);
        if ((*pbVar16 & 0x7f) == 0) {
          local_30[1] = 0x20;
          local_30[0] = ' ';
          if (*pbVar16 != 0) {
            local_30[0] = '*';
          }
        }
        param7 = *(uint *)(pbVar16 + 0xc);
        lVar14 = lVar2 + (long)iVar12 * 0x28;
        uVar4 = *(int *)(*(long *)(lVar14 + 0x9f8) + 8) + *(int *)(lVar14 + 0xa08);
        uVar1 = (param7 - 1) + uVar4;
        if (param7 == 0) {
          uVar1 = uVar4;
        }
        puVar7 = (undefined1 *)
                 FUN_0047d828((ulong)param7 * (ulong)*(uint *)(lVar2 + 0x18),local_28," KMGTPEZY");
        *puVar7 = 0;
        pcVar15 = *(char **)(lVar2 + 8);
        FUN_00408b94(0x50);
        param0 = (char *)FUN_00479598();
        sVar9 = strlen(pcVar15);
        iVar5 = (int)sVar9;
        pcVar13 = "p";
        if (9 < (byte)(pcVar15[(long)iVar5 + -1] - 0x30U)) {
          pcVar13 = "";
        }
        iVar6 = strcmp(pcVar15 + (long)iVar5 + -4,"disc");
        if (iVar6 == 0) {
          pcVar13 = "part";
          iVar5 = iVar5 + -4;
        }
        sVar9 = strlen(pcVar13);
        snprintf(param0,0x50,"%*.*s%s%-2u",iVar3 - (int)sVar9,iVar5,pcVar15,pcVar13,iVar12 + 1);
        pcVar13 = (char *)FUN_004421c4(pbVar16[3],pbVar16[1],pbVar16[2]);
        FUN_004421c4(pbVar16[7],pbVar16[5],pbVar16[6]);
        param9 = (uint)pbVar16[4];
        pcVar15 = (char *)FUN_004419a8(pbVar16[4]);
        printf("%s%s %-11s %-11s %10u %10u %10u %s %2x %s\n",param0,local_30,pcVar13,param4,uVar4,
               uVar1,param7,local_28,param9,pcVar15);
        FUN_00442798(pbVar16,iVar12);
      }
    }
    uVar8 = (ulong)*(uint *)(DAT_004be038 + 0x30);
    if ((*(uint *)(DAT_004be038 + 0x30) == 0) && (uVar8 = FUN_00441adc(0), (int)uVar8 != 0)) {
      uVar4 = puts("\nPartition table entries are not in disk order");
      uVar8 = (ulong)uVar4;
    }
  }
  return uVar8;
}

