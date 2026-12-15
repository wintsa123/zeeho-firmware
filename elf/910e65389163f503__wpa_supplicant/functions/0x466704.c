// 功能：功能未能确认；可见将 3 写入 param_2 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_00466704
// address: 0x466704
// body: available
// range: 0x466704-0x46694b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x466918 to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00466704(long *param_1,long param_2,undefined1 *param_3,undefined2 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char *pcVar7;
  long lVar8;
  code *pcVar9;
  
  if (param_2 == 0) {
    if (param_3 != (undefined1 *)0x0) {
      uVar1 = param_3[3];
      uVar2 = param_3[2];
      pcVar7 = "%s: %s addr %02x:%02x:%02x:%02x:%02x:%02x reason=%u";
      uVar3 = param_3[1];
      uVar4 = *param_3;
      lVar8 = param_1[2];
      uVar5 = param_3[5];
      uVar6 = param_3[4];
      goto LAB_0046676c;
    }
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 0x13);
    uVar2 = *(undefined1 *)(param_2 + 0x12);
    uVar3 = *(undefined1 *)(param_2 + 0x11);
    uVar4 = *(undefined1 *)(param_2 + 0x10);
    pcVar7 = "%s: %s STA %02x:%02x:%02x:%02x:%02x:%02x reason=%u";
    lVar8 = param_1[2];
    uVar5 = *(undefined1 *)(param_2 + 0x15);
    uVar6 = *(undefined1 *)(param_2 + 0x14);
LAB_0046676c:
    FUN_004161dc(2,pcVar7,lVar8,"ap_sta_disconnect",uVar4,uVar3,uVar2,uVar1,uVar6,uVar5,param_4);
  }
  if (param_2 == 0 && param_3 != (undefined1 *)0x0) {
    param_2 = FUN_00465d5c(param_1,param_3);
  }
  else if (param_3 == (undefined1 *)0x0) goto LAB_004667ec;
  FUN_0046ded8(param_1,param_3,param_4);
LAB_004667ec:
  if (param_2 == 0) {
    return;
  }
  FUN_00466150(param_1,param_2,0);
  FUN_00483724(*(undefined8 *)(param_2 + 0xc0),3);
  FUN_00469cd4(*(undefined8 *)(param_2 + 0x70),0);
  lVar8 = param_1[2];
  *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffc;
  FUN_004161dc(2,
               "%s: %s: reschedule ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - AP_MAX_INACTIVITY_AFTER_DEAUTH)"
               ,lVar8,"ap_sta_disconnect",*(undefined1 *)(param_2 + 0x10),
               *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
               *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
               *(undefined1 *)(param_2 + 0x15),5);
  FUN_0041bce8(&LAB_0046737c,param_1,param_2);
  FUN_0041bba8(5,0,&LAB_0046737c,param_1,param_2);
  *(undefined4 *)(param_2 + 0x68) = 3;
  if ((*(int **)(*param_1 + 0x890) == (int *)0x0) || (**(int **)(*param_1 + 0x890) != 3)) {
    pcVar9 = FUN_00465c8c;
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 0x40000000;
    *(undefined2 *)(param_2 + 0x6c) = param_4;
  }
  else {
    pcVar9 = FUN_00465c1c;
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 0x20000000;
    *(undefined2 *)(param_2 + 0x6e) = param_4;
  }
  FUN_0041bce8(pcVar9,param_1,param_2);
  FUN_0041bba8((uint)((ulong)*(undefined8 *)(*param_1 + 0x858) >> 0x10) & 2,0,pcVar9,param_1,param_2
              );
  return;
}

