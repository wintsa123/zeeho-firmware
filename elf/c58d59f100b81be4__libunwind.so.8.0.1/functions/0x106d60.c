// 功能：功能未能确认；可见调用方 _ULaarch64_reg_states_iterate。
// rea decompile_all
// name: FUN_00106d60
// address: 0x106d60
// body: available
// range: 0x106d60-0x106e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00106d60(long param_1,code *param_2,undefined8 param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong local_738;
  ulong local_730 [2];
  undefined1 auStack_720 [920];
  undefined1 auStack_388 [904];
  
  iVar2 = FUN_00106c10(param_1,auStack_720);
  lVar3 = *(long *)(param_1 + 0x398);
  local_738 = *(ulong *)(lVar3 + 0x10);
  local_730[0] = *(ulong *)(param_1 + 0x360);
  local_730[1] = 0;
  while (((uVar1 = local_730[0], -1 < iVar2 && (local_730[0] < *(ulong *)(param_1 + 0x368))) &&
         (local_738 < *(ulong *)(lVar3 + 0x18)))) {
    iVar2 = FUN_00106378(param_1,auStack_720,local_730,local_730[0],&local_738,
                         *(ulong *)(lVar3 + 0x18),local_730 + 1,lVar3);
    if ((-1 < iVar2) && (uVar1 < local_730[0])) {
      iVar2 = (*param_2)(param_3,auStack_388,0x388,uVar1);
    }
  }
  FUN_00106bd0(local_730 + 1);
  if (-1 < iVar2) {
    if (local_730[0] < *(ulong *)(param_1 + 0x368)) {
      iVar2 = (*param_2)(param_3,auStack_388,0x388);
    }
  }
  return iVar2;
}

