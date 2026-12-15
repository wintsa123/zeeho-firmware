// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00465ebc
// address: 0x465ebc
// body: available
// range: 0x465ebc-0x4660bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00465ebc(long param_1,char *param_2,int param_3)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
    bVar2 = true;
    pcVar4 = param_2;
    do {
      if ((param_3 == 0) || (*pcVar4 != -1)) {
LAB_00465f40:
        if (bVar2) {
          return;
        }
        if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x28) < 3)) {
          pcVar4 = "]";
        }
        else {
          pcVar4 = "\n";
        }
                    /* WARNING: Could not recover jumptable at 0x004660b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))(param_1,pcVar4);
        return;
      }
      iVar3 = FUN_00465a7c(param_1,pcVar4,param_3,0);
      if (iVar3 < 0) goto LAB_00465f40;
      if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x28) < 3)) {
        pcVar1 = ", ";
        if (bVar2) {
          pcVar1 = " [telnet ";
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar1);
      }
      else {
        if (bVar2) {
          (**(code **)(param_1 + 0x98))(param_1,"\nTelnet:");
        }
        FUN_00418990(param_1,"\n",pcVar4,iVar3,(int)pcVar4 - (int)param_2);
        if (iVar3 < 9) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004a83e7,(8 - iVar3) * 3,&DAT_004a83e6);
        }
        else {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004a83e1);
        }
      }
      FUN_00465a7c(param_1,pcVar4,param_3,1);
      pcVar4 = pcVar4 + iVar3;
      param_3 = param_3 - iVar3;
    } while ((*(long *)(param_1 + 0x80) != 0) &&
            (bVar2 = false, pcVar4 <= (char *)(*(long *)(param_1 + 0x80) + -1)));
  }
                    /* WARNING: Could not recover jumptable at 0x0046602c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|telnet]");
  return;
}

