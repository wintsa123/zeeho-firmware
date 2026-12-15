// 功能：功能未能确认；函数体调用了 FUN_004ae920、FUN_004b5be8。
// rea decompile_all
// name: FUN_004b5c94
// address: 0x4b5c94
// body: available
// range: 0x4b5c94-0x4b5da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b5cd4 to 0x4b5be8 FUN_004b5be8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4b5d0c to 0x4b4760 FUN_004b4760 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b5c94(long *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *param_1;
  uVar5 = (ulong)*(uint *)(lVar6 + 0x2e8);
  if (*(uint *)(lVar6 + 0x2e8) == 1) {
    uVar3 = FUN_004ae920(lVar6);
    FUN_004b5be8(uVar3,uVar5 & 0xffffffff);
    return;
  }
  if (((uint)*(undefined8 *)(lVar6 + 0x88) >> 5 & 1) != 0) {
    iVar1 = *(int *)(lVar6 + 700);
    FUN_004161dc(2,"%s(addr=%02x:%02x:%02x:%02x:%02x:%02x reason_code=%d)",
                 "wpa_driver_nl80211_deauthenticate",*param_2,param_2[1],param_2[2],param_2[3],
                 param_2[4],param_2[5],param_3);
    uVar3 = FUN_004ae920(lVar6);
    iVar2 = FUN_004b4650(uVar3,param_2,0x27,param_3,0,0);
    *(byte *)(lVar6 + 0x301) =
         *(byte *)(lVar6 + 0x301) & 0xf8 |
         *(byte *)(lVar6 + 0x301) & 3 | (iVar1 != 0 && iVar2 == 0) << 2;
    return;
  }
  if ((*(byte *)((long)param_1 + 0x42) & 1) == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = param_1[0xe];
  }
  FUN_004b4760(lVar6,param_3,lVar4);
  return;
}

