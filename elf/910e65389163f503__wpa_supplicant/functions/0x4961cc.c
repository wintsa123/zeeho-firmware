// 功能：功能未能确认；函数体调用了 FUN_0041654c、FUN_004978ec。
// rea decompile_all
// name: FUN_004961cc
// address: 0x4961cc
// body: available
// range: 0x4961cc-0x4962f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4962f0 to 0x495ca0 FUN_00495ca0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004961cc(undefined8 *param_1,long *param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  
  FUN_0041654c(*param_1,3,
               "GAS-QUERY-DONE addr=%02x:%02x:%02x:%02x:%02x:%02x dialog_token=%u freq=%d status_code=%u result=%s"
               ,(char)param_2[3],*(undefined1 *)((long)param_2 + 0x19),
               *(undefined1 *)((long)param_2 + 0x1a),*(undefined1 *)((long)param_2 + 0x1b),
               *(undefined1 *)((long)param_2 + 0x1c),*(undefined1 *)((long)param_2 + 0x1d),
               *(undefined1 *)((long)param_2 + 0x1e),*(undefined4 *)((long)param_2 + 0x24),
               (short)param_2[5],(&PTR_s_SUCCESS_004eca30_0x26_004f8bc8)[param_3]);
  if ((long *)param_1[3] == param_2) {
    param_1[3] = 0;
  }
  if ((*(byte *)(param_2 + 4) >> 1 & 1) != 0) {
    FUN_004978ec(*param_1);
  }
  FUN_0041bce8(FUN_004965a8,param_1,param_2);
  FUN_0041bce8(FUN_00496488,param_1,param_2);
  FUN_0041bce8(FUN_00496394,param_1,param_2);
  lVar1 = *param_2;
  lVar4 = param_2[5];
  lVar2 = param_2[7];
  lVar3 = param_2[8];
  pcVar5 = (code *)param_2[0xb];
  *(long *)(lVar1 + 8) = param_2[1];
  *(long *)param_2[1] = lVar1;
  *param_2 = 0;
  param_2[1] = 0;
  (*pcVar5)(param_2[0xc],param_2 + 3,*(undefined1 *)((long)param_2 + 0x1e),param_3,lVar2,lVar3,
            (short)lVar4);
  FUN_00495ca0(param_2,0);
  return;
}

