// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb7c 处的操作。
// rea decompile_all
// name: FUN_0049738c
// address: 0x49738c
// body: available
// range: 0x49738c-0x497553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x49746c to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x497530 to 0x4971c0 FUN_004971c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049738c(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  
  iVar2 = *(int *)(param_1 + 0xb7c);
  *(undefined4 *)(param_1 + 0xb7c) = 0;
  FUN_004161dc(2,
               "Off-channel: Send Action callback (without_roc=%d pending_action_tx=%p pending_action_tx_done=%d)"
               ,iVar2,*(undefined8 *)(param_1 + 0xb58),*(byte *)(param_1 + 0xb80) & 1);
  if ((*(long *)(param_1 + 0xb58) != 0) && ((*(byte *)(param_1 + 0xb80) & 1) == 0)) {
    lVar3 = FUN_004970a4(param_1,param_1 + 0xb60);
    iVar1 = *(int *)(param_1 + 0xb74);
    if ((*(int *)(param_1 + 0xb50) == iVar1) || ((iVar1 == 0 || (iVar1 == *(int *)(lVar3 + 0x134))))
       ) {
      FUN_004161dc(2,
                   "Off-channel: Sending pending Action frame to %02x:%02x:%02x:%02x:%02x:%02x using interface %s (pending_action_tx=%p)"
                   ,*(undefined1 *)(param_1 + 0xb66),*(undefined1 *)(param_1 + 0xb67),
                   *(undefined1 *)(param_1 + 0xb68),*(undefined1 *)(param_1 + 0xb69),
                   *(undefined1 *)(param_1 + 0xb6a),*(undefined1 *)(param_1 + 0xb6b),lVar3 + 0x54,
                   *(undefined8 *)(param_1 + 0xb58));
      pcVar4 = *(code **)(*(long *)(lVar3 + 0x240) + 0x220);
      if ((pcVar4 == (code *)0x0) ||
         (iVar2 = (*pcVar4)(*(undefined8 *)(lVar3 + 0x160),*(undefined4 *)(param_1 + 0xb74),0,
                            param_1 + 0xb66,param_1 + 0xb60,param_1 + 0xb6c,
                            *(undefined8 *)(*(long *)(param_1 + 0xb58) + 0x10),
                            *(undefined8 *)(*(long *)(param_1 + 0xb58) + 8),
                            *(undefined4 *)(param_1 + 0xb78)), iVar2 != 0)) {
        FUN_004161dc(2,"Off-channel: Failed to send the pending Action frame");
        FUN_004971c0(param_1,param_1 + 0xb66,*(undefined8 *)(*(long *)(param_1 + 0xb58) + 0x10),
                     *(undefined8 *)(*(long *)(param_1 + 0xb58) + 8),2);
        return;
      }
    }
    else {
      FUN_004161dc(2,
                   "Off-channel: Pending Action frame TX waiting for another freq=%u (off_channel_freq=%u assoc_freq=%u)"
                  );
      if ((iVar2 != 0) && (*(int *)(param_1 + 0xb50) == 0)) {
        FUN_004161dc(2,"Off-channel: Schedule remain-on-channel to send Action frame");
        pcVar4 = *(code **)(*(long *)(param_1 + 0x240) + 0x230);
        if ((pcVar4 == (code *)0x0) ||
           (iVar2 = (*pcVar4)(*(undefined8 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0xb74),200)
           , iVar2 < 0)) {
          FUN_004161dc(2,
                       "Off-channel: Failed to request driver to remain on channel (%u MHz) for Action Frame TX"
                       ,*(undefined4 *)(param_1 + 0xb74));
          return;
        }
        *(undefined4 *)(param_1 + 0xb50) = 0;
        *(undefined4 *)(param_1 + 0xb90) = *(undefined4 *)(param_1 + 0xb74);
      }
    }
  }
  return;
}

