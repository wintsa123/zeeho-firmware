// 功能：功能未能确认；函数体调用了 FUN_00447b10。
// rea decompile_all
// name: FUN_00448148
// address: 0x448148
// body: available
// range: 0x448148-0x4481f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448148(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char local_7 [7];
  
  iVar1 = (int)param_3[3];
  puVar4 = (uint *)*param_3;
  if ((iVar1 < 0) && (*(int *)(param_3 + 3) = iVar1 + 8, iVar1 + 8 < 1)) {
    puVar4 = (uint *)(param_3[1] + (long)iVar1);
  }
  else {
    *param_3 = (long)puVar4 + 0xbU & 0xfffffffffffffff8;
  }
  uVar2 = *puVar4;
  uVar6 = uVar2;
  if ((uVar2 != 0x80000000) && (uVar6 = -uVar2, -1 < (int)uVar2)) {
    uVar6 = uVar2;
  }
  pcVar7 = local_7 + 2;
  while( true ) {
    uVar3 = uVar6 / 10;
    pcVar5 = pcVar7 + -1;
    pcVar7[-1] = (char)uVar6 + (char)uVar3 * -10 + '0';
    if (uVar3 == 0) break;
    pcVar7 = pcVar5;
    uVar6 = uVar3;
  }
  if ((int)uVar2 < 0) {
    pcVar7[-2] = '-';
    pcVar5 = pcVar7 + -2;
  }
  FUN_00447b10(param_1,pcVar5,((int)local_7 + 2) - (int)pcVar5);
  return;
}

