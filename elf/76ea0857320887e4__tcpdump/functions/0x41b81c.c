// 功能：功能未能确认；函数体调用了 FUN_0041b7cc。
// rea decompile_all
// name: FUN_0041b81c
// address: 0x41b81c
// body: available
// range: 0x41b81c-0x41b97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041b81c(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(param_1 + 0x80);
  iVar1 = FUN_0041b7cc(uVar3,"MSG",param_2,param_3);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  if (iVar1 == 0) {
    iVar1 = FUN_0041b7cc(uVar3,&DAT_00477832,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_0041b7cc(uVar3,&DAT_00477841,param_2,param_3);
      if (iVar1 == 0) {
        iVar1 = FUN_0041b7cc(uVar3,&DAT_00477850,param_2,param_3);
        if (iVar1 == 0) {
          iVar1 = FUN_0041b7cc(uVar3,&DAT_0047785f,param_2,param_3);
          if (iVar1 == 0) {
            iVar1 = FUN_0041b7cc(uVar3,&DAT_0047786e,param_2,param_3);
            if (iVar1 == 0) {
              iVar1 = FUN_0041b7cc(uVar3,"END",param_2,param_3);
              if (iVar1 == 0) {
                pcVar2 = " BEEP (payload or undecoded)";
              }
              else {
                pcVar2 = " BEEP END";
              }
            }
            else {
              pcVar2 = " BEEP SEQ";
            }
          }
          else {
            pcVar2 = " BEEP NUL";
          }
        }
        else {
          pcVar2 = " BEEP ANS";
        }
      }
      else {
        pcVar2 = " BEEP ERR";
      }
    }
    else {
      pcVar2 = " BEEP RPY";
    }
  }
  else {
    pcVar2 = " BEEP MSG";
  }
                    /* WARNING: Could not recover jumptable at 0x0041b880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar2);
  return;
}

