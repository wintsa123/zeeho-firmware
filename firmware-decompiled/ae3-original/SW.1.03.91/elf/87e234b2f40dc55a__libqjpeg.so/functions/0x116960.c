// 功能：功能未能确认；可见将 0x15 写入 puVar4 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00116960
// address: 0x116960
// body: available
// range: 0x116960-0x116ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116ac4 to 0x1168f8 FUN_001168f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116960(long *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  
  iVar1 = *(int *)((long)param_1 + 0x24);
  if (iVar1 != 100) {
    puVar4 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar4 + 5) = 0x15;
    *(int *)((long)puVar4 + 0x2c) = iVar1;
    (*(code *)*puVar4)();
  }
  if (param_1[0xd] == 0) {
    lVar2 = (**(code **)param_1[1])(param_1,0,0x3c0);
    param_1[0xd] = lVar2;
  }
  param_1[9] = 0x100000001;
  *(undefined4 *)(param_1 + 0xb) = 8;
  FUN_00116658(param_1,0x4b,1);
  if ((int)param_1[4] == 0) {
    plVar3 = param_1 + 0x14;
    plVar5 = param_1 + 0x18;
  }
  else {
    plVar3 = param_1 + 0x1d;
    plVar5 = param_1 + 0x21;
  }
  FUN_00116324(param_1,plVar3,&DAT_0012f4cc,&DAT_0012f4c0);
  FUN_00116324(param_1,plVar5,&DAT_0012f57f,&DAT_0012f4dd);
  FUN_00116324(param_1,plVar3 + 1,&DAT_0012f59c,&DAT_0012f590);
  FUN_00116324(param_1,plVar5 + 1,&DAT_0012f64f,&DAT_0012f5ad);
  plVar3 = param_1 + 0x1c;
  do {
    *(undefined1 *)plVar3 = 0;
    plVar5 = (long *)((long)plVar3 + 1);
    *(undefined1 *)(plVar3 + 2) = 1;
    *(undefined1 *)(plVar3 + 4) = 5;
    plVar3 = plVar5;
  } while (plVar5 != param_1 + 0x1e);
  *(undefined4 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  if (8 < (int)param_1[0xb]) {
    *(undefined4 *)(param_1 + 0x25) = 1;
  }
  *(undefined8 *)((long)param_1 + 300) = 0x100000000;
  *(undefined4 *)((long)param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x13c) = 0;
  *(undefined2 *)(param_1 + 0x29) = 0x101;
  *(undefined1 *)((long)param_1 + 0x14a) = 0;
  *(undefined4 *)((long)param_1 + 0x14c) = 0x10001;
  FUN_001168f8(param_1);
  return;
}

