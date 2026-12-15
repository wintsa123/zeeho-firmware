// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001d2510
// address: 0x1d2510
// body: available
// range: 0x1d2510-0x1d266f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d2510(int *param_1,long param_2,int param_3)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  int local_c0 [16];
  int local_80 [16];
  int aiStack_40 [16];
  
  piVar3 = param_1 + 0x10;
  FUN_001d2274(local_80,piVar3,param_1);
  FUN_001d2068(local_c0,param_2 + 0x40,local_80);
  lVar2 = 0;
  do {
    *(int *)((long)local_80 + lVar2) =
         *(int *)((long)param_1 + lVar2 + 0x40) + *(int *)((long)param_1 + lVar2);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x40);
  FUN_001d2068(piVar3,param_2,local_80);
  FUN_001d2068(param_1,param_2 + 0x80,param_1 + 0x30);
  lVar2 = 0;
  do {
    *(int *)(lVar2 + (long)aiStack_40) =
         *(int *)((long)param_1 + lVar2 + 0x40) + *(int *)((long)local_c0 + lVar2);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x40);
  FUN_001d2274(local_80,piVar3,local_c0);
  piVar4 = param_1;
  do {
    piVar1 = piVar4 + 1;
    piVar4[0x10] = piVar4[0x20] + *piVar4;
    piVar4 = piVar1;
  } while (piVar1 != piVar3);
  piVar3 = param_1 + 0x20;
  FUN_001d2274(local_c0,piVar3,param_1);
  FUN_001d2068(piVar3,local_c0,piVar1);
  FUN_001d2068(param_1,piVar1,local_80);
  FUN_001d2068(piVar1,local_c0,aiStack_40);
  if (param_3 == 0) {
    FUN_001d2068(param_1 + 0x30,local_80,aiStack_40);
  }
  return;
}

