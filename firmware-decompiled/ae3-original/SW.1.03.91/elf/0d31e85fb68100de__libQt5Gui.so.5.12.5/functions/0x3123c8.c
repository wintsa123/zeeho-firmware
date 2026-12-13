// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_003123c8
// address: 0x3123c8
// body: available
// range: 0x3123c8-0x31250b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003123c8(uint *param_1,int param_2,undefined8 param_3,uint param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    return;
  }
  if (param_2 == 0xff) {
    *param_1 = param_4;
    return;
  }
  iVar2 = 0xff - param_2;
  uVar3 = *param_1;
  if (param_5 == 0) {
    uVar1 = (uVar3 & 0xff00ff) * iVar2 + (param_4 & 0xff00ff) * param_2;
    uVar1 = (uVar1 >> 8 & 0xff00ff) + uVar1 + 0x800080;
  }
  else {
    if (0xfeffffff < uVar3) {
      uVar4 = FUN_00316224(param_5,uVar3);
      uVar4 = FUN_00316370(param_3,param_2,uVar4,iVar2);
      uVar3 = FUN_003162bc(param_5,uVar4);
      *param_1 = uVar3;
      return;
    }
    uVar1 = (uVar3 & 0xff00ff) * iVar2 + (param_4 & 0xff00ff) * param_2;
    uVar1 = (uVar1 >> 8 & 0xff00ff) + uVar1 + 0x800080;
  }
  uVar3 = (uVar3 >> 8 & 0xff00ff) * iVar2 + (param_4 >> 8 & 0xff00ff) * param_2;
  *param_1 = uVar1 >> 8 & 0xff00ff | (uVar3 >> 8 & 0xff00ff) + uVar3 + 0x800080 & 0xff00ff00;
  return;
}

