// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00416010
// address: 0x416010
// body: available
// range: 0x416010-0x416233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x416068 to 0x415fa8 FUN_00415fa8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x416108 to 0x428a48 FUN_00428a48 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x416194 to 0x418b14 FUN_00418b14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x416230 to 0x42fe8c FUN_0042fe8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416010(long param_1,long param_2)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  
  if ((*(int *)(*(long *)(param_1 + 0x10) + 100) == 0) &&
     (*(int *)(*(long *)(param_1 + 0x10) + 0x524) == 0)) {
    pcVar6 = "IEEE 802.1X: Ignore STA - 802.1X not enabled or forced for WPS";
  }
  else {
    uVar3 = FUN_0041ef98(*(undefined8 *)(param_2 + 0xc0));
    if ((uVar3 == 0xffffffff) ||
       (((uVar3 & 0xd42) == 0 && (uVar3 != 0x400000 && uVar3 != 0x800000)))) {
      if (*(long *)(param_2 + 0x70) == 0) {
        FUN_00428a48(param_1,param_2 + 0x10,2,1,"start authentication");
        lVar4 = FUN_0041587c(param_1,param_2);
        *(long *)(param_2 + 0x70) = lVar4;
        if (lVar4 == 0) {
          FUN_00428a48(param_1,param_2 + 0x10,2,2,"failed to allocate state machine");
          return;
        }
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      sVar1 = *(short *)(param_2 + 100);
      *(undefined4 *)(*(long *)(*(long *)(param_2 + 0x70) + 0x108) + 0x10) = 1;
      if (sVar1 == 2) {
        FUN_00428a48(param_1,param_2 + 0x10,2,1,"PMK from FT - skip IEEE 802.1X/EAP");
        lVar4 = *(long *)(param_2 + 0x70);
        *(undefined4 *)(lVar4 + 0x30) = 1;
        *(undefined4 *)(*(long *)(lVar4 + 0x108) + 0x60) = 1;
        *(undefined4 *)(lVar4 + 0x10) = 0;
        *(undefined4 *)(lVar4 + 0x20) = 1;
        *(undefined4 *)(lVar4 + 0x3c) = 1;
        *(undefined4 *)(lVar4 + 0x44) = 3;
        *(undefined4 *)(lVar4 + 0x8c) = 2;
        if (*(long *)(lVar4 + 0x158) != 0) {
          FUN_00458098();
        }
      }
      else {
        lVar4 = FUN_0041f02c(*(undefined8 *)(param_2 + 0xc0));
        if (lVar4 == 0) {
          if (bVar2) {
            *(undefined4 *)(*(long *)(param_2 + 0x70) + 0x40) = 1;
          }
          FUN_0042fe8c();
          return;
        }
        FUN_00428a48(param_1,param_2 + 0x10,2,1,"PMK from PMKSA cache - skip IEEE 802.1X/EAP");
        lVar5 = *(long *)(param_2 + 0x70);
        *(undefined4 *)(lVar5 + 0x30) = 1;
        *(undefined4 *)(*(long *)(lVar5 + 0x108) + 0x60) = 1;
        *(undefined4 *)(lVar5 + 0x10) = 0;
        *(undefined4 *)(lVar5 + 0x20) = 1;
        *(undefined4 *)(lVar5 + 0x44) = 3;
        *(undefined4 *)(lVar5 + 0x8c) = 2;
        if (*(long *)(lVar5 + 0x158) != 0) {
          FUN_00458098();
        }
        FUN_0042162c(param_1,lVar4,*(undefined8 *)(param_2 + 0x70));
      }
      FUN_00418b14(param_1,param_2);
      return;
    }
    pcVar6 = "IEEE 802.1X: Ignore STA - using PSK";
  }
  FUN_00427ff0(2,pcVar6);
  FUN_00415fa8(param_1,param_2);
  return;
}

