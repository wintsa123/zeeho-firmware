// 功能：功能未能确认；可见返回表达式 uVar4 & 0xffffffff。
// rea decompile_all
// name: FUN_002ac294
// address: 0x2ac294
// body: available
// range: 0x2ac294-0x2ac3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002ac294(double param_1,double param_2,long param_3,long param_4,undefined8 param_5,
                  long param_6,undefined4 param_7,undefined4 param_8,double *param_9)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  ulong uVar4;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  double dVar5;
  double dVar6;
  double dVar7;
  
  lVar3 = *(long *)(*(long *)(*(long *)(param_3 + 0xb8) + 8) + 0xd0);
  if (param_4 != lVar3 || param_6 != lVar3) {
    bVar1 = *(long *)(*(long *)(param_4 + 8) + 0xd0) != lVar3;
    bVar2 = *(long *)(*(long *)(param_6 + 8) + 0xd0) != lVar3;
    if (bVar1 || bVar2) {
      if (param_6 != lVar3 || bVar1) {
        if (param_4 != lVar3 || bVar2) {
          uVar4 = 1;
          goto LAB_002ac328;
        }
        dVar5 = (double)FUN_002ab68c(param_4,lVar3,param_8);
        dVar6 = (double)FUN_002ab68c(param_6,param_7);
        dVar5 = dVar5 + dVar6 + param_2;
        dVar6 = (double)FUN_002ab68c(extraout_x8_01,extraout_x10_01 & 0xffffffff);
        uVar4 = extraout_x9_00;
      }
      else {
        dVar5 = (double)FUN_002ab68c(param_4,param_6,param_7);
        dVar5 = dVar5 + param_2;
        dVar6 = (double)FUN_002ab68c(lVar3,param_8);
        dVar7 = (double)FUN_002ab68c(extraout_x8_00,extraout_x10_00 & 0xffffffff);
        dVar6 = dVar6 + dVar7;
        uVar4 = extraout_x9;
      }
      *param_9 = dVar5 - (dVar6 + param_1);
      goto LAB_002ac328;
    }
  }
  dVar5 = (double)FUN_002ab68c(param_4,param_6,param_7);
  dVar5 = dVar5 + param_2;
  dVar6 = (double)FUN_002ab68c(extraout_x8,extraout_x10 & 0xffffffff);
  uVar4 = 0;
  *param_9 = dVar5 - (dVar6 + param_1);
LAB_002ac328:
  return uVar4 & 0xffffffff;
}

