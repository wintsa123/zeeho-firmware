// 功能：功能未能确认；检查条件 param_2[6] == 0x11。
// rea decompile_all
// name: FUN_004672dc
// address: 0x4672dc
// body: available
// range: 0x4672dc-0x46748b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004672dc(long param_1,byte *param_2,int param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (*param_2 >> 4 == 6) {
    if (param_2[6] == 0x11) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if (param_3 != -1) {
        uVar2 = FUN_00411038(param_1,param_2 + 8);
        uVar1 = FUN_00410a8c(param_1,param_3);
        uVar3 = FUN_00411038(param_1,param_2 + 0x18);
        goto LAB_00467394;
      }
      uVar1 = FUN_00411038(param_1,param_2 + 8);
      uVar2 = FUN_00411038(param_1,param_2 + 0x18);
      goto LAB_0046735c;
    }
  }
  else if (param_2[9] == 0x11) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (param_3 != -1) {
      uVar2 = FUN_00410814(param_1,param_2 + 0xc);
      uVar1 = FUN_00410a8c(param_1,param_3);
      uVar3 = FUN_00410814(param_1,param_2 + 0x10);
LAB_00467394:
      uVar4 = FUN_00410a8c(param_1,param_4);
                    /* WARNING: Could not recover jumptable at 0x004673d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s.%s > %s.%s: ",uVar2,uVar1,uVar3,uVar4);
      return;
    }
    uVar1 = FUN_00410814(param_1,param_2 + 0xc);
    uVar2 = FUN_00410814(param_1,param_2 + 0x10);
    goto LAB_0046735c;
  }
  if (param_3 == -1) {
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  uVar1 = FUN_00410a8c(param_1,param_3);
  uVar2 = FUN_00410a8c(param_1,param_4);
LAB_0046735c:
                    /* WARNING: Could not recover jumptable at 0x0046736c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s > %s: ",uVar1,uVar2);
  return;
}

