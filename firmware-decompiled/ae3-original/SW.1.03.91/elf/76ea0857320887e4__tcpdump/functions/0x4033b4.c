// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_004033b4
// address: 0x4033b4
// body: available
// range: 0x4033b4-0x40349f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004033b4(long param_1,undefined1 *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if ((0x32 < *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x33))) {
    (**(code **)(param_1 + 0x98))(param_1,"ID: %d, Name: ",*param_2);
    iVar2 = FUN_0046c214(param_1,param_2 + 1,0x20,*(undefined8 *)(param_1 + 0x80));
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x98))
                (param_1,"\n\t              Lvl: %d",CONCAT11(param_2[0x21],param_2[0x22]));
      (**(code **)(param_1 + 0x98))(param_1,", Digest: ");
      lVar3 = 0;
      do {
        lVar1 = lVar3 + 1;
        (**(code **)(param_1 + 0x98))(param_1,"%.2x ",param_2[lVar3 + 0x23]);
        lVar3 = lVar1;
      } while (lVar1 != 0x10);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0040349c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|isis]");
  return;
}

