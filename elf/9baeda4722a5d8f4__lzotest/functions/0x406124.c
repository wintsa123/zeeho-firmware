// 功能：功能未能确认；可见对 strcpy、strcat 的调用。
// rea decompile_all
// name: FUN_00406124
// address: 0x406124
// body: available
// range: 0x406124-0x4065af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00406124(undefined8 param_1,char *param_2,long param_3,long param_4,uint *param_5,uint *param_6)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  FILE *__stream;
  char *pcVar10;
  long lVar11;
  char acStack_108 [264];
  
  DAT_0041a90c = 0;
  DAT_0041a914 = 0;
  DAT_0041a91c = 0;
  DAT_0041a920 = 0;
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = 0;
  }
  puVar7 = (undefined8 *)FUN_00403bc0();
  if (puVar7 == (undefined8 *)0x0) {
    return 7;
  }
  if ((char *)*puVar7 == (char *)0x0) {
    return 7;
  }
  if (puVar7[3] == 0) {
    return 7;
  }
  if (DAT_0041a98c != 0) {
    if ((DAT_0041a898 != 0) && (lVar11 = puVar7[10], lVar11 != 0)) {
      pcVar10 = " [fs]";
      goto LAB_004061b8;
    }
    if ((DAT_0041a990 != 0) && (lVar11 = puVar7[8], lVar11 != 0)) {
      pcVar10 = " [as]";
      goto LAB_004061b8;
    }
    lVar11 = puVar7[6];
    if (lVar11 != 0) {
      pcVar10 = " [s]";
      goto LAB_004061b8;
    }
  }
  if ((DAT_0041a898 == 0) || (lVar11 = puVar7[9], lVar11 == 0)) {
    if ((DAT_0041a990 == 0) || (lVar11 = puVar7[7], lVar11 == 0)) {
      lVar11 = puVar7[5];
      pcVar10 = "(null)";
      if (lVar11 != 0) {
        pcVar10 = "";
      }
    }
    else {
      pcVar10 = " [a]";
    }
  }
  else {
    pcVar10 = " [f]";
  }
LAB_004061b8:
  if ((DAT_0041a904 == 0) || (puVar7[0xc] == 0)) {
    if (lVar11 == 0) {
      return 7;
    }
  }
  else {
    if (lVar11 == 0) {
      return 7;
    }
    pcVar10 = "";
  }
  if (DAT_0041a8d8 < *(uint *)(puVar7 + 2)) {
    return 7;
  }
  strcpy(acStack_108,(char *)*puVar7);
  strcat(acStack_108,pcVar10);
  fflush(stdout);
  fflush(stderr);
  uVar2 = DAT_0041a7f8;
  if (DAT_0041a850 != (void *)0x0) {
    free(DAT_0041a850);
  }
  DAT_0041a838 = (void *)0x0;
  DAT_0041a840 = 0;
  DAT_0041a850 = (void *)0x0;
  DAT_0041a858 = 0;
  __stream = fopen64(param_2,"rb");
  if (__stream == (FILE *)0x0) {
    fflush(stdout);
    fflush(stderr);
    fprintf(stderr,"%s: ",param_2);
    fflush(stderr);
    pcVar10 = "fopen";
  }
  else {
    iVar3 = fseek(__stream,0,2);
    if (iVar3 == 0) {
      uVar8 = ftell(__stream);
      iVar3 = fseek(__stream,0,0);
    }
    else {
      uVar8 = 0xffffffffffffffff;
    }
    if ((iVar3 == 0 && (long)uVar8 < 0) != (iVar3 != 0)) {
      fflush(stdout);
      fflush(stderr);
      fprintf(stderr,"%s: ",param_2);
      fflush(stderr);
      perror("fseek");
      fflush(stdout);
      fflush(stderr);
      fclose(__stream);
      return 2;
    }
    uVar1 = uVar2;
    if (uVar8 < uVar2) {
      uVar1 = uVar8;
    }
    if (uVar8 == uVar1) {
      uVar2 = uVar8;
    }
    FUN_00404394(&DAT_0041a838,uVar2,0,0);
    DAT_0041a840 = fread(DAT_0041a838,1,DAT_0041a840,__stream);
    iVar3 = ferror(__stream);
    iVar4 = fclose(__stream);
    if ((iVar4 == 0) && (iVar3 == 0)) {
      uVar9 = lzo_adler32(0,0,0);
      uVar5 = lzo_adler32(uVar9,DAT_0041a838,DAT_0041a840);
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar5;
      }
      uVar9 = lzo_crc32(0,0,0);
      uVar6 = lzo_crc32(uVar9,DAT_0041a838,DAT_0041a840);
      if (param_6 != (uint *)0x0) {
        *param_6 = uVar6;
      }
      if (param_3 < 1) {
        param_3 = 1;
      }
      if (param_4 < 1) {
        param_4 = 1;
      }
      if (1 < DAT_0041a38c) {
        printf("File %s: %lu bytes   (0x%08lx, 0x%08lx)\n",param_2,DAT_0041a840,(ulong)uVar5,
               (ulong)uVar6);
        printf("  compressing %lu bytes (%ld/%ld/%ld loops, %lu block-size)\n",DAT_0041a840,1,
               param_3,param_4,DAT_0041a800);
        printf("  %s\n",acStack_108);
      }
      uVar9 = FUN_004055ec(puVar7,lVar11,acStack_108,param_2,param_3,param_4);
      return uVar9;
    }
    if (DAT_0041a850 != (void *)0x0) {
      free(DAT_0041a850);
    }
    DAT_0041a838 = (void *)0x0;
    DAT_0041a840 = 0;
    DAT_0041a850 = (void *)0x0;
    DAT_0041a858 = 0;
    fflush(stdout);
    fflush(stderr);
    fprintf(stderr,"%s: ",param_2);
    fflush(stderr);
    pcVar10 = "fclose";
  }
  perror(pcVar10);
  fflush(stdout);
  fflush(stderr);
  return 2;
}

