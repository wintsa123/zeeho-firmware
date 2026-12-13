// 功能：功能未能确认；函数体调用了 FUN_001a594c、FUN_001a59d0。
// rea decompile_all
// name: FUN_001a6798
// address: 0x1a6798
// body: available
// range: 0x1a6798-0x1a68d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001a686c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_001a6798(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long param_4,
                 long param_5,undefined8 param_6)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 local_8;
  
  local_8 = param_6;
  while( true ) {
    if (param_4 == 0 || param_5 == 0) {
      return;
    }
    if (param_4 + param_5 == 2) break;
    if (param_5 < param_4) {
      lVar7 = param_4 / 2;
      puVar5 = param_1 + lVar7;
      puVar3 = (undefined8 *)FUN_001a594c(param_2,param_3,puVar5);
      lVar6 = (long)puVar3 - (long)param_2 >> 3;
      puVar4 = puVar3;
    }
    else {
      lVar6 = param_5 / 2;
      puVar3 = param_2 + lVar6;
      puVar5 = (undefined8 *)FUN_001a59d0(param_1,param_2,puVar3,local_8);
      lVar7 = (long)puVar5 - (long)param_1 >> 3;
      puVar4 = puVar5;
    }
    std::_V2::__rotate<QQuickAbstractButton**>(puVar4,param_2,puVar3,0);
    puVar4 = (undefined8 *)((long)puVar5 + ((long)puVar3 - (long)param_2));
    FUN_001a6798(param_1,puVar5,puVar4,lVar7,lVar6,local_8);
    param_4 = param_4 - lVar7;
    param_5 = param_5 - lVar6;
    param_2 = puVar3;
    param_1 = puVar4;
  }
  cVar1 = FUN_001a58b8(&local_8,*param_2,*param_1);
  if (cVar1 == '\0') {
    return;
  }
  uVar2 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar2;
  return;
}

