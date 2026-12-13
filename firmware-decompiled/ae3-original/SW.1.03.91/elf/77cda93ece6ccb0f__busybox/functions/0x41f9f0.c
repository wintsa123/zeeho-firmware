// 功能：功能未能确认；检查条件 *param_3 < 2。
// rea decompile_all
// name: FUN_0041f9f0
// address: 0x41f9f0
// body: available
// range: 0x41f9f0-0x41fa43 inclusive
// range: 0x41fa48-0x41fac3 inclusive
// range: 0x41fac8-0x41fb17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f9f0(long param_1,long param_2,ulong *param_3,long param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  
  if (*param_3 < 2) {
    if (*param_3 == 1) {
      if (0 < param_4) {
        lVar3 = 0;
        do {
          *(undefined8 *)(param_1 + lVar3 * 8) = *(undefined8 *)(param_2 + lVar3 * 8);
          lVar3 = lVar3 + 1;
        } while (param_4 != lVar3);
        uVar1 = 0;
        goto LAB_0041fa28;
      }
    }
    else {
      lVar3 = 0;
      if (0 < param_4) {
        do {
          *(undefined8 *)(param_1 + lVar3 * 8) = 0;
          lVar3 = lVar3 + 1;
        } while (param_4 != lVar3);
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0041f978(param_1,param_2,param_4);
  }
LAB_0041fa28:
  *(undefined8 *)(param_1 + param_4 * 8) = uVar1;
  param_1 = param_1 + 8;
  lVar3 = 1;
  if (1 < param_4) {
    do {
      while( true ) {
        uVar2 = param_3[lVar3];
        uVar1 = 0;
        if (uVar2 < 2) break;
        uVar1 = FUN_0047a930(param_1,param_2,param_4,uVar2);
LAB_0041fa50:
        lVar3 = lVar3 + 1;
        *(undefined8 *)(param_1 + param_4 * 8) = uVar1;
        param_1 = param_1 + 8;
        if (param_4 == lVar3) {
          return;
        }
      }
      if (uVar2 != 1) goto LAB_0041fa50;
      lVar3 = lVar3 + 1;
      uVar1 = FUN_0041f4c8(param_1,param_1,param_2,param_4);
      *(undefined8 *)(param_1 + param_4 * 8) = uVar1;
      param_1 = param_1 + 8;
    } while (param_4 != lVar3);
  }
  return;
}

