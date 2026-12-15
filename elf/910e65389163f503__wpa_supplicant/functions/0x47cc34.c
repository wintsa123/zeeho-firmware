// 功能：功能未能确认；可见对 snprintf、fopen64 的调用。
// rea decompile_all
// name: FUN_0047cc34
// address: 0x47cc34
// body: available
// range: 0x47cc34-0x47cdfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0047cc34(long param_1,undefined8 param_2,byte *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  ulong uVar11;
  char *pcVar12;
  char *pcVar13;
  FILE *param0;
  char *pcVar14;
  long local_1e0 [2];
  undefined1 auStack_1d0 [24];
  char acStack_1b8 [40];
  char acStack_190 [400];
  
  uVar11 = FUN_0044e754(param_2,acStack_1b8,0x28);
  if ((int)uVar11 == 0) {
    FUN_004161dc(2,"WPS: PIN needed for E-UUID %s",acStack_1b8);
    pcVar13 = *(char **)(param_3 + 8);
    pcVar2 = *(char **)(param_3 + 0x10);
    pcVar1 = *(char **)(param_3 + 0x18);
    pcVar3 = *(char **)(param_3 + 0x20);
    pcVar14 = *(char **)(param_3 + 0x28);
    bVar4 = *param_3;
    bVar5 = param_3[1];
    bVar6 = param_3[2];
    bVar7 = param_3[3];
    bVar8 = param_3[4];
    bVar9 = param_3[5];
    pcVar12 = (char *)FUN_00450a8c(param_3 + 0x30,auStack_1d0,0x15);
    uVar10 = snprintf(acStack_190,400,
                      "WPS-PIN-NEEDED %s %02x:%02x:%02x:%02x:%02x:%02x [%s|%s|%s|%s|%s|%s]",
                      acStack_1b8,(uint)bVar4,(uint)bVar5,(uint)bVar6,(uint)bVar7,(uint)bVar8,
                      (uint)bVar9,pcVar13,pcVar2,pcVar1,pcVar3,pcVar14,pcVar12);
    if (uVar10 < 400) {
      FUN_0041654c(*(undefined8 *)(param_1 + 0x948),3,&DAT_004f4d25,acStack_190);
    }
    pcVar13 = *(char **)(*(long *)(param_1 + 0x10) + 0x3a8);
    uVar11 = 0;
    if ((pcVar13 != (char *)0x0) &&
       (param0 = fopen64(pcVar13,"a"), uVar11 = 0, param0 != (FILE *)0x0)) {
      FUN_0041aed4(local_1e0);
      pcVar13 = *(char **)(param_3 + 8);
      pcVar2 = *(char **)(param_3 + 0x10);
      pcVar1 = *(char **)(param_3 + 0x18);
      pcVar3 = *(char **)(param_3 + 0x20);
      bVar4 = *param_3;
      bVar5 = param_3[1];
      bVar6 = param_3[2];
      bVar7 = param_3[3];
      bVar8 = param_3[4];
      bVar9 = param_3[5];
      pcVar14 = *(char **)(param_3 + 0x28);
      pcVar12 = (char *)FUN_00450a8c(param_3 + 0x30,auStack_1d0,0x15);
      fprintf(param0,"%ld\t%s\t%02x:%02x:%02x:%02x:%02x:%02x\t%s\t%s\t%s\t%s\t%s\t%s\n",local_1e0[0]
              ,acStack_1b8,(uint)bVar4,(uint)bVar5,(uint)bVar6,(uint)bVar7,(uint)bVar8,(uint)bVar9,
              pcVar13,pcVar2,pcVar1,pcVar3,pcVar14,pcVar12);
      uVar10 = fclose(param0);
      uVar11 = (ulong)uVar10;
    }
  }
  return uVar11;
}

