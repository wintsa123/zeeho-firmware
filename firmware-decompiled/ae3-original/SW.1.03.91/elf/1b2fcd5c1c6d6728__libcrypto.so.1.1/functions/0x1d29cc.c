// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001d29cc
// address: 0x1d29cc
// body: available
// range: 0x1d29cc-0x1d2bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d29cc(long param_1,long param_2,int param_3)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int local_100 [16];
  int local_c0 [16];
  int local_80 [16];
  int local_40 [16];
  
  FUN_001d226c(local_80);
  FUN_001d226c(local_100,param_2 + 0x40);
  lVar3 = 0;
  do {
    *(int *)(lVar3 + (long)local_40) =
         *(int *)((long)local_80 + lVar3) + *(int *)((long)local_100 + lVar3);
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x40);
  lVar3 = 0;
  do {
    lVar4 = param_2 + lVar3;
    lVar2 = param_1 + lVar3;
    piVar1 = (int *)(param_2 + lVar3);
    lVar3 = lVar3 + 4;
    *(int *)(lVar2 + 0xc0) = *(int *)(lVar4 + 0x40) + *piVar1;
  } while (lVar3 != 0x40);
  lVar3 = param_1 + 0xc0;
  FUN_001d226c(local_c0,lVar3);
  lVar4 = 0;
  do {
    *(int *)((long)local_c0 + lVar4) =
         *(int *)((long)local_c0 + lVar4) - *(int *)((long)local_40 + lVar4);
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x40);
  lVar4 = 0;
  do {
    iVar5 = 0x2ffffffa;
    if (lVar4 != 8) {
      iVar5 = 0x2ffffffd;
    }
    local_c0[lVar4] = local_c0[lVar4] + iVar5;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x10);
  FUN_001d2880(local_c0);
  FUN_001d2274(lVar3,local_100,local_80);
  FUN_001d226c(param_1,param_2 + 0x80);
  lVar4 = 0;
  do {
    piVar1 = (int *)(param_1 + lVar4);
    lVar2 = param_1 + lVar4;
    lVar4 = lVar4 + 4;
    *(int *)(lVar2 + 0x80) = *piVar1 << 1;
  } while (lVar4 != 0x40);
  lVar4 = 0;
  do {
    *(int *)((long)local_100 + lVar4) =
         *(int *)(param_1 + lVar4 + 0x80) - *(int *)(param_1 + lVar4 + 0xc0);
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x40);
  lVar4 = 0;
  do {
    iVar5 = 0x3ffffff8;
    if (lVar4 != 8) {
      iVar5 = 0x3ffffffc;
    }
    local_100[lVar4] = local_100[lVar4] + iVar5;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x10);
  FUN_001d2880(local_100);
  FUN_001d2068(param_1,local_100,local_c0);
  FUN_001d2068(param_1 + 0x80,lVar3,local_100);
  FUN_001d2068(param_1 + 0x40,lVar3,local_40);
  if (param_3 == 0) {
    FUN_001d2068(lVar3,local_c0,local_40);
  }
  return;
}

