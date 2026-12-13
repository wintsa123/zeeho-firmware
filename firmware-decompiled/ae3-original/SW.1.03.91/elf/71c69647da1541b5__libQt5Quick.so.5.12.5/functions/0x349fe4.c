// 功能：功能未能确认；函数体调用了 FUN_00229c8c、FUN_003492fc。
// rea decompile_all
// name: FUN_00349fe4
// address: 0x349fe4
// body: available
// range: 0x349fe4-0x34a0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34a0a4 to 0x34df94 FUN_0034df94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00349fe4(double param_1,double param_2,long param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  
  iVar2 = FUN_00229c8c(param_3 + 0x590);
  if (iVar2 == 0) {
    return;
  }
  dVar5 = (double)FUN_003492fc(param_3);
  iVar2 = (int)((param_1 - param_2) / dVar5);
  if (iVar2 == 0 && param_4 != 0) {
    iVar2 = *(int *)(param_3 + 0x730);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = param_4 / iVar2;
    }
    iVar2 = (param_4 - iVar1 * iVar2) - (iVar2 + -1);
  }
  puVar3 = (undefined8 *)FUN_0034e354(param_3 + 0x590);
  uVar4 = *puVar3;
  uVar6 = FUN_0034de44(uVar4);
  dVar5 = (double)FUN_0034dd94(uVar4);
  dVar7 = (double)FUN_003492fc(param_3);
  iVar1 = 0;
  if (*(int *)(param_3 + 0x730) != 0) {
    iVar1 = iVar2 / *(int *)(param_3 + 0x730);
  }
  FUN_0034df94(uVar6,dVar5 + dVar7 * (double)iVar1,uVar4,0);
  return;
}

