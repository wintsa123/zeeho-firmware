// 功能：功能未能确认；可见对 strlen、fputc 的调用。
// rea decompile_all
// name: FUN_001b6e38
// address: 0x1b6e38
// body: available
// range: 0x1b6e38-0x1b6fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_001b6e38(ulong *param_1,char *param_2,ulong *param_3)

{
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  char local_8 [8];
  
  puVar5 = param_1;
  puVar4 = param_3;
  if ((long)param_3 < 0) {
    puVar5 = (ulong *)strlen(param_2);
    puVar4 = puVar5;
  }
  if (puVar4 == (ulong *)0x0) {
    return puVar5;
  }
  puVar5 = (ulong *)((long)puVar4 - 1);
  if (*param_2 == '\n') {
    uVar6 = 1;
    uVar2 = fputc(10,_stderr);
    param_1[1] = 1;
    if (puVar5 == (ulong *)0x0) {
      return (ulong *)(ulong)uVar2;
    }
    puVar3 = (ulong *)((long)puVar4 - 2);
    param_2 = param_2 + 1;
    puVar4 = puVar5;
  }
  else {
    uVar6 = param_1[1];
    puVar3 = puVar5;
  }
  iVar1 = isspace((uint)(byte)param_2[(long)puVar3]);
  if (iVar1 == 0) {
LAB_001b6ef8:
    if ((*(char *)((long)param_1 + 0x11) == '\0') || (uVar6 + (long)puVar4 < (ulong *)*param_1))
    goto LAB_001b6e90;
    if (puVar4 < (ulong *)*param_1 || uVar6 != 1) {
      FUN_001b6e38(param_1,&DAT_00237c28,1);
      puVar5 = (ulong *)FUN_001b6e38(param_1,param_2,param_3);
      return puVar5;
    }
  }
  else {
    if (puVar3 != (ulong *)0x0) {
      puVar4 = puVar3;
      goto LAB_001b6ef8;
    }
LAB_001b6e90:
    if (uVar6 != 1) goto LAB_001b6ea4;
  }
  if ((char)param_1[2] == '\0') {
    builtin_strncpy(local_8,"    ",5);
    fputs(local_8,_stderr);
    param_1[1] = param_1[1] + 4;
  }
LAB_001b6ea4:
  iVar1 = fprintf(_stderr,"%s",param_2);
  if (param_2[(long)puVar3] == '\n') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = 1;
    return (ulong *)0x1;
  }
  uVar6 = param_1[1];
  param_1[1] = uVar6 + (long)iVar1;
  return (ulong *)(uVar6 + (long)iVar1);
}

