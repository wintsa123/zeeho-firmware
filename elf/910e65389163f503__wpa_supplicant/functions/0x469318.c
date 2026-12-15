// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00469318
// address: 0x469318
// body: available
// range: 0x469318-0x469543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46938c to 0x4692c8 FUN_004692c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x46942c to 0x416d54 FUN_00416d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x469518 to 0x466148 FUN_00466148 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x469540 to 0x46aa98 FUN_0046aa98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469318(long param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (((*(int *)(lVar3 + 0x388) == 0) ||
      (((*(int *)(lVar3 + 0x254) == 0 || ((*(uint *)(param_2 + 0x34) >> 0xd & 1) == 0)) &&
       ((*(uint *)(param_2 + 0x34) >> 0xc & 1) == 0)))) &&
     ((*(int *)(lVar3 + 100) == 0 && (*(int *)(lVar3 + 0x61c) == 0)))) {
    pcVar5 = "IEEE 802.1X: Ignore STA - 802.1X not enabled or forced for WPS";
  }
  else {
    uVar2 = FUN_00483c6c(*(undefined8 *)(param_2 + 0xc0));
    if ((uVar2 == 0xffffffff) ||
       (((uVar2 & 0xd42) == 0 && (uVar2 != 0x400000 && uVar2 != 0x800000)))) {
      if (*(long *)(param_2 + 0x70) == 0) {
        FUN_00416d54(param_1,param_2 + 0x10,2,1,"start authentication");
        lVar3 = FUN_00468bb0(param_1,param_2);
        *(long *)(param_2 + 0x70) = lVar3;
        if (lVar3 == 0) {
          FUN_00416d54(param_1,param_2 + 0x10,2,2,"failed to allocate state machine");
          return;
        }
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      *(uint *)(*(long *)(param_2 + 0x70) + 0x104) =
           *(uint *)(*(long *)(param_2 + 0x70) + 0x104) & 0xfffffffd;
      if (((*(int *)(*(long *)(param_1 + 0x10) + 100) == 0) &&
          (*(int *)(*(long *)(param_1 + 0x10) + 0x388) != 0)) &&
         ((*(uint *)(param_2 + 0x34) >> 0x10 & 1) == 0)) {
        FUN_004161dc(2,"WPS: Do not start EAPOL until EAPOL-Start is received");
        *(uint *)(*(long *)(param_2 + 0x70) + 0x104) =
             *(uint *)(*(long *)(param_2 + 0x70) + 0x104) | 2;
      }
      *(undefined4 *)(*(long *)(*(long *)(param_2 + 0x70) + 0x108) + 0x10) = 1;
      lVar3 = FUN_00483d00(*(undefined8 *)(param_2 + 0xc0));
      if (lVar3 == 0) {
        if (bVar1) {
          *(undefined4 *)(*(long *)(param_2 + 0x70) + 0x40) = 1;
        }
        FUN_0046aa98();
        return;
      }
      FUN_00416d54(param_1,param_2 + 0x10,2,1,"PMK from PMKSA cache - skip IEEE 802.1X/EAP");
      lVar4 = *(long *)(param_2 + 0x70);
      *(undefined4 *)(lVar4 + 0x30) = 1;
      *(undefined4 *)(*(long *)(lVar4 + 0x108) + 0x60) = 1;
      *(undefined4 *)(lVar4 + 0x10) = 0;
      *(undefined4 *)(lVar4 + 0x20) = 1;
      *(undefined4 *)(lVar4 + 0x44) = 3;
      *(undefined4 *)(lVar4 + 0x8c) = 2;
      if (*(long *)(lVar4 + 0x158) != 0) {
        FUN_00474fdc();
      }
      FUN_004853c8(param_1,lVar3,*(undefined8 *)(param_2 + 0x70));
      FUN_00466148(param_1,param_2);
      return;
    }
    pcVar5 = "IEEE 802.1X: Ignore STA - using PSK";
  }
  FUN_004161dc(2,pcVar5);
  FUN_004692c8(param_1,param_2);
  return;
}

