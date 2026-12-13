// 功能：功能未能确认；通过 lVar2 + 0x80 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0011d590
// address: 0x11d590
// body: available
// range: 0x11d590-0x11d62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011d590(undefined8 param_1,ulong param_2,code *param_3)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  
  param_2 = param_2 & 0xffffffff;
  uVar1 = FUN_0011caa8();
  uVar1 = uVar1 & 0xffffffff;
  lVar2 = FUN_0011cae0();
  if (lVar2 == 0) {
    if (param_3 != (code *)0x0) {
      pcVar3 = "algorithm not found";
LAB_0011d5e8:
      (*param_3)("pubkey",uVar1 & 0xffffffff,"module",pcVar3);
    }
  }
  else if ((*(byte *)(lVar2 + 4) & 1) == 0) {
    if (*(code **)(lVar2 + 0x80) != (code *)0x0) {
      uVar1 = (**(code **)(lVar2 + 0x80))(uVar1 & 0xffffffff,param_2 & 0xffffffff,param_3);
      if ((int)uVar1 == 0) {
        return uVar1;
      }
      goto LAB_0011d604;
    }
    if (param_3 != (code *)0x0) {
      pcVar3 = "no selftest available";
      goto LAB_0011d5e8;
    }
  }
  else if (param_3 != (code *)0x0) {
    pcVar3 = "algorithm disabled";
    goto LAB_0011d5e8;
  }
  uVar1 = 4;
LAB_0011d604:
  return (ulong)((uint)uVar1 & 0xffff | 0x1000000);
}

