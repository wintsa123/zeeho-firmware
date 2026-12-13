// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_00457f64
// address: 0x457f64
// body: available
// range: 0x457f64-0x4580b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00457f64(long param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  
  iVar3 = FUN_00457ac0(param_2,0x7e000000,0x36000000);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    *param_5 = param_2 & 0x1f;
    *param_3 = param_2 >> 0x18 & 1;
    *param_4 = param_2 >> 0x13 & 0x1f;
    iVar3 = FUN_00457a6c(param_2,0xe,5);
    *param_6 = iVar3 << 2;
    if (DAT_004d1168 != 0) {
      uVar4 = FUN_0041745c(param_1);
      if (*param_3 == 0) {
        puVar6 = &UNK_0048e068;
      }
      else {
        puVar6 = &DAT_0048e060;
      }
      uVar1 = *param_5;
      uVar2 = *param_4;
      uVar5 = FUN_0041745c(*param_6 + param_1);
      FUN_0040b5b8("decode: 0x%s 0x%x %s x%u, #%u, 0x%s\n",uVar4,param_2,puVar6,uVar1,uVar2,uVar5);
    }
    uVar4 = 1;
  }
  return uVar4;
}

