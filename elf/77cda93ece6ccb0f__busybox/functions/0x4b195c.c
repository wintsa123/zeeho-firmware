// 功能：功能未能确认；可见将 8 写入 DAT_005292dc 的操作。
// rea decompile_all
// name: FUN_004b195c
// address: 0x4b195c
// body: available
// range: 0x4b195c-0x4b1a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b195c(void)

{
  char *pcVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  piVar2 = DAT_00526e38;
  if (*DAT_00526e38 == 0x18) {
    DAT_005292dc = 8;
  }
  iVar4 = FUN_004b187c();
  if (iVar4 != 3) {
    FUN_004ac9b0(0xffffffff);
  }
  puVar3 = DAT_00526e58;
  if (*piVar2 == 0x18) {
    if (DAT_005292fc == 0) {
      *piVar2 = 0x19;
    }
    FUN_004ab840(DAT_00526d90,0,0);
    *puVar3 = 0;
    puVar3[2] = DAT_00526d90;
    puVar5 = DAT_00526d98;
    if (DAT_00526d98 == (undefined8 *)0x0) {
      DAT_00526d98 = puVar3;
      return;
    }
    while ((undefined8 *)*puVar5 != (undefined8 *)0x0) {
      puVar5 = (undefined8 *)*puVar5;
    }
    *puVar5 = puVar3;
    return;
  }
  if (*piVar2 - 0x16U < 2) {
    piVar2[6] = 0;
    pcVar1 = DAT_00526d90;
    piVar2[7] = 0;
    iVar4 = FUN_004a73a4(DAT_00526d90,0,10);
    if ((*DAT_00529350 == 0 && iVar4 < 0) != (*DAT_00529350 != 0)) {
      if ((*pcVar1 != '-') || (pcVar1[1] != '\0')) goto LAB_004b1a6c;
      iVar4 = -1;
    }
    piVar2[5] = iVar4;
  }
  else {
LAB_004b1a6c:
    uVar6 = FUN_004aa510();
    *(undefined8 *)(piVar2 + 6) = uVar6;
  }
  return;
}

