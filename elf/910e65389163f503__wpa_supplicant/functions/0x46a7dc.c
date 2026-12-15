// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_00494e34。
// rea decompile_all
// name: FUN_0046a7dc
// address: 0x46a7dc
// body: available
// range: 0x46a7dc-0x46a8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46a864 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046a7dc(long param_1)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  lVar3 = *(long *)(*(long *)(param_1 + 0x108) + 0x38);
  if ((lVar3 == 0) || (*(ulong *)(lVar3 + 8) < 4)) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x168) + 0xe8);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0046a82c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (*(undefined8 *)(*(long *)(param_1 + 0x168) + 0xb8),param_1 + 0xfc,0,
                 "TxReq called, but there is no EAP request from authentication server");
      return;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x104) >> 1 & 1) != 0) {
      FUN_004161dc(2,
                   "EAPOL: Drop EAPOL TX to %02x:%02x:%02x:%02x:%02x:%02x while waiting for EAPOL-Start"
                   ,*(undefined1 *)(param_1 + 0xfc),*(undefined1 *)(param_1 + 0xfd),
                   *(undefined1 *)(param_1 + 0xfe),*(undefined1 *)(param_1 + 0xff),
                   *(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101));
      return;
    }
    uVar1 = FUN_00494e34();
    *(undefined1 *)(param_1 + 0x120) = uVar1;
    FUN_0046a52c(*(undefined8 *)(param_1 + 0x168),param_1 + 0xfc,0,
                 "Sending EAP Packet (identifier %d)",uVar1);
    lVar3 = *(long *)(*(long *)(param_1 + 0x108) + 0x38);
    (**(code **)(*(long *)(param_1 + 0x168) + 0xc0))
              (*(undefined8 *)(*(long *)(param_1 + 0x168) + 0xb8),*(undefined8 *)(param_1 + 0x170),0
               ,*(undefined8 *)(lVar3 + 0x10),*(undefined8 *)(lVar3 + 8));
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
    iVar2 = FUN_00494e54(*(undefined8 *)(*(long *)(param_1 + 0x108) + 0x38));
    if (iVar2 == 1) {
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    }
    else {
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
    }
  }
  return;
}

