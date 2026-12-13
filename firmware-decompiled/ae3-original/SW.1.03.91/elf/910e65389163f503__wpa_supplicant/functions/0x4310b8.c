// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc74 处的操作。
// rea decompile_all
// name: FUN_004310b8
// address: 0x4310b8
// body: available
// range: 0x4310b8-0x431217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x431118 to 0x430fc8 FUN_00430fc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x431158 to 0x42c344 FUN_0042c344 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4311d8 to 0x412b90 FUN_00412b90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004310b8(long param_1,undefined1 *param_2,int param_3,int param_4,long param_5,long param_6
                 )

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  
  if ((*(byte *)(param_1 + 0xd34) >> 4 & 1) != 0) {
    FUN_0041654c(param_1,2,"P2P: PD for p2p_connect-auto failed - fall back to GO Negotiation");
    FUN_00416828(*(undefined8 *)(param_1 + 0x28),3,"P2P-FALLBACK-TO-GO-NEG reason=PD-failed");
    FUN_00430fc8(param_1,0);
    return;
  }
  if (param_3 == 3) {
    *(undefined4 *)(param_1 + 0xc74) = 0;
    FUN_004161dc(2,
                 "P2P: Starting pending join-existing-group operation (no ACK for PD Req attempts)")
    ;
    FUN_0042c344(param_1,0,0);
    return;
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  if (param_4 == 0 || param_5 == 0) {
    FUN_00416828(param_1,3,
                 "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=%d",uVar1,
                 uVar2,uVar3,uVar4,uVar5,uVar6,param_3);
  }
  else if (param_6 == 0) {
    FUN_00416828(param_1,3,
                 "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=%d adv_id=%x"
                 ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,param_3,param_4);
  }
  else {
    FUN_00416828(param_1,3,
                 "P2P-PROV-DISC-FAILURE p2p_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x status=%d adv_id=%x deferred_session_resp=\'%s\'"
                 ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,param_3,param_4,param_6);
  }
  FUN_00412b90(param_1,param_2,0,param_3,0,0);
  return;
}

