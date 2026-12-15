// 功能：功能未能确认；可见将 8 写入 DAT_004bdfc0 的操作。
// rea decompile_all
// name: FUN_00439208
// address: 0x439208
// body: available
// range: 0x439208-0x439327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00439208(void)

{
  undefined8 *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  piVar2 = DAT_004bdf18;
  if (*DAT_004bdf18 == 0x18) {
    DAT_004bdfc0 = 8;
  }
  iVar4 = FUN_0043912c();
  if (iVar4 != 3) {
    FUN_00437560(0xffffffff);
  }
  pcVar3 = DAT_004bdf20;
  puVar1 = DAT_004bdeb0;
  if (*piVar2 == 0x18) {
    if (DAT_004bdff0 == 0) {
      *piVar2 = 0x19;
    }
    FUN_0043641c(DAT_004bdf20,0,0);
    *puVar1 = 0;
    puVar1[2] = DAT_004bdf20;
    puVar5 = DAT_004bdeb8;
    if (DAT_004bdeb8 == (undefined8 *)0x0) {
      DAT_004bdeb8 = puVar1;
      return;
    }
    while ((undefined8 *)*puVar5 != (undefined8 *)0x0) {
      puVar5 = (undefined8 *)*puVar5;
    }
    *puVar5 = puVar1;
    return;
  }
  if (*piVar2 - 0x16U < 2) {
    piVar2[6] = 0;
    piVar2[7] = 0;
    iVar4 = FUN_0040a420(pcVar3,0,10);
    if ((*DAT_004be030 != 0) || (iVar4 < 0)) {
      if ((*pcVar3 != '-') || (pcVar3[1] != '\0')) goto LAB_0043931c;
      iVar4 = -1;
    }
    piVar2[5] = iVar4;
  }
  else {
LAB_0043931c:
    uVar6 = FUN_004350fc();
    *(undefined8 *)(piVar2 + 6) = uVar6;
  }
  return;
}

