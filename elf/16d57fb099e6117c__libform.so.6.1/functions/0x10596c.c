// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0010596c
// address: 0x10596c
// body: available
// range: 0x10596c-0x105a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010596c(undefined8 param_1,undefined8 param_2,ushort *param_3,ulong param_4,
                  undefined8 *param_5)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  ushort **ppuVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (param_3 != (ushort *)0x0) {
    if ((*param_3 & 1) != 0) {
      cVar1 = FUN_0010596c(param_1,param_2,*(undefined8 *)(param_3 + 8),param_4,*param_5);
      if (cVar1 == '\0') {
        uVar2 = FUN_0010596c(param_1,param_2,*(undefined8 *)(param_3 + 0xc),param_4 & 0xffffffff,
                             param_5[1]);
        uVar2 = uVar2 & 0xff;
      }
      else {
        uVar2 = 1;
      }
      goto LAB_001059d4;
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_3 + 0x20);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
      if ((*param_3 >> 4 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00105a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*UNRECOVERED_JUMPTABLE_00)(param_4 & 0xffffffff,param_5);
        return uVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00105a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE_00)(param_4 & 0xffffffff,param_1,param_2,param_5);
      return uVar3;
    }
  }
  ppuVar4 = __ctype_b_loc();
  uVar2 = ((*ppuVar4)[param_4 & 0xff] ^ 2) >> 1 & 0x80000001;
LAB_001059d4:
  return (ulong)(uVar2 & 1);
}

