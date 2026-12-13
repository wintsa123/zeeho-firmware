// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x6f8 处的操作。
// rea decompile_all
// name: FUN_0013f5e8
// address: 0x13f5e8
// body: available
// range: 0x13f5e8-0x13f6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013f5e8(long param_1,undefined8 *param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = param_2[1];
  if (param_3 == 0x2000) {
    if (3 < uVar3) {
      uVar1 = *(uint *)*param_2;
      *param_2 = (uint *)*param_2 + 1;
      param_2[1] = uVar3 - 4;
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      if (uVar3 - 4 == 0) {
        *(uint *)(*(long *)(param_1 + 0x510) + 0x270) = uVar1 >> 0x10 | uVar1 << 0x10;
        return 1;
      }
    }
    uVar5 = 0x77a;
    uVar4 = 0xae;
    uVar2 = 0x32;
  }
  else if (uVar3 == 0) {
    if (((*(int *)(param_1 + 0x6fc) != 0) && (*(int *)(param_1 + 200) != 0)) &&
       (*(int *)(*(long *)(param_1 + 0x510) + 0x26c) == 0)) {
      *(undefined4 *)(param_1 + 0x6f8) = 2;
      return 1;
    }
    uVar5 = 0x792;
    uVar4 = 0x6e;
    uVar2 = 0x2f;
  }
  else {
    uVar5 = 0x785;
    uVar4 = 0x6e;
    uVar2 = 0x32;
  }
  FUN_0014345c(param_1,uVar2,0x21a,uVar4,"ssl/statem/extensions_clnt.c",uVar5);
  return 0;
}

