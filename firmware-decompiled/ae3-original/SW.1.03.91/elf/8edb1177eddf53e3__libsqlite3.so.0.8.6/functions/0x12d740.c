// 功能：功能未能确认；检查条件 param_2[0xb] != 0。
// rea decompile_all
// name: FUN_0012d740
// address: 0x12d740
// body: available
// range: 0x12d740-0x12d8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12d7d8 to 0x1269e8 FUN_001269e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012d740(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  
  puVar2 = (undefined8 *)param_2[2];
  while (puVar2 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)puVar2[5];
    if (((param_1 == 0) || (*(long *)(param_1 + 0x2a0) == 0)) &&
       (*(int *)((long)param_2 + 0x54) == 0)) {
      FUN_00125eb8(puVar2[6] + 0x20,*puVar2,0);
    }
    FUN_0012d38c(param_1,puVar2);
    puVar2 = puVar4;
  }
  lVar3 = param_2[4];
  while (lVar3 != 0) {
    if ((param_1 == 0) || (*(long *)(param_1 + 0x2a0) == 0)) {
      lVar5 = *(long *)(lVar3 + 0x18);
      if (*(long *)(lVar3 + 0x20) == 0) {
        if (lVar5 == 0) {
          uVar1 = *(undefined8 *)(lVar3 + 0x10);
        }
        else {
          uVar1 = *(undefined8 *)(lVar5 + 0x10);
        }
        FUN_00125eb8(param_2[0xe] + 0x50,uVar1);
      }
      else {
        *(long *)(*(long *)(lVar3 + 0x20) + 0x18) = lVar5;
      }
      if (*(long *)(lVar3 + 0x18) != 0) {
        *(undefined8 *)(*(long *)(lVar3 + 0x18) + 0x20) = *(undefined8 *)(lVar3 + 0x20);
      }
    }
    if (*(long *)(lVar3 + 0x30) != 0) {
      FUN_0012d6e0(param_1);
    }
    if (*(long *)(lVar3 + 0x38) != 0) {
      FUN_0012d6e0(param_1);
    }
    lVar5 = *(long *)(lVar3 + 8);
    FUN_001269e8(param_1,lVar3);
    lVar3 = lVar5;
  }
  FUN_0012d3e8(param_1,param_2);
  FUN_001269e8(param_1,*param_2);
  FUN_001269e8(param_1,param_2[5]);
  FUN_0012da98(param_1,param_2[3]);
  FUN_0012d23c(param_1,param_2[6]);
  if ((param_1 == 0) || (*(long *)(param_1 + 0x2a0) == 0)) {
    FUN_0011ee38(0,param_2 + 0xc);
  }
  if (param_2[0xb] != 0) {
    lVar3 = 0;
    while( true ) {
      if (*(int *)((long)param_2 + 0x54) <= (int)lVar3) break;
      if ((int)lVar3 != 1) {
        FUN_001269e8(param_1,*(undefined8 *)(param_2[0xb] + lVar3 * 8));
      }
      lVar3 = lVar3 + 1;
    }
    FUN_001269e8(param_1);
  }
  FUN_001269e8(param_1,param_2);
  return;
}

