// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00431218
// address: 0x431218
// body: available
// range: 0x431218-0x431397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x431338 to 0x430fc8 FUN_00430fc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431218(long *param_1,undefined4 param_2,void *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,int param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = param_1[0x1b0];
  if (lVar2 != 0) {
    lVar3 = *(long *)(lVar2 + 0x30);
    FUN_004161dc(2,"P2P: Clear Action TX work @%p (wait_time=%u)",lVar2,
                 *(undefined4 *)(lVar3 + 0x20));
    if (*(int *)(lVar3 + 0x20) == 0) {
      FUN_0042acac(param_1 + 0x1b0);
    }
    else {
      FUN_0041bce8(&LAB_0042ae20,param_1,0);
      FUN_0041bba8(0,*(int *)(lVar3 + 0x20) * 1000,&LAB_0042ae20,param_1,0);
    }
  }
  lVar2 = *(long *)(*param_1 + 0xb8);
  if ((lVar2 != 0) && (*(int *)(*param_1 + 0x110) == 0)) {
    if (param_8 == 1) {
      iVar1 = 1;
    }
    else {
      iVar1 = (uint)(param_8 == 2) << 1;
    }
    FUN_0043db1c(lVar2,param_2,param_3,param_4,param_5,iVar1);
    if ((((param_8 != 0) && (*(int *)((long)param_1 + 0xc74) != 0)) &&
        ((iVar1 = memcmp(param_3,(void *)((long)param_1 + 0xc7e),6), iVar1 == 0 ||
         (iVar1 = memcmp(param_3,param_1 + 399,6), iVar1 == 0)))) &&
       ((*(byte *)((long)param_1 + 0xd34) >> 4 & 1) != 0)) {
      *(undefined4 *)((long)param_1 + 0xc74) = 0;
      FUN_0041654c(param_1,2,"P2P: No ACK for PD Req during p2p_connect-auto");
      FUN_00416828(param_1[5],3,"P2P-FALLBACK-TO-GO-NEG reason=no-ACK-to-PD-Req");
      FUN_00430fc8(param_1,0);
      return;
    }
  }
  return;
}

