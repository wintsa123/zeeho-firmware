// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0049d420
// address: 0x49d420
// body: available
// range: 0x49d420-0x49d647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0049d420(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_00499e48();
  if (iVar2 < 0) {
LAB_0049d4f8:
    uVar5 = 0xffffffff;
  }
  else {
    FUN_0041654c(param_1,2,"Own MAC address: %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_1 + 0x48),*(undefined1 *)(param_1 + 0x49),
                 *(undefined1 *)(param_1 + 0x4a),*(undefined1 *)(param_1 + 0x4b),
                 *(undefined1 *)(param_1 + 0x4c),*(undefined1 *)(param_1 + 0x4d));
    *(undefined4 *)(param_1 + 0x4e) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4a);
    FUN_00422190(*(undefined8 *)(param_1 + 0x250),param_1 + 0x48);
    if (*(char *)(param_1 + 0xbc) != '\0') {
      lVar1 = param_1 + 0xbc;
      FUN_0041654c(param_1,2,"Receiving packets from bridge interface \'%s\'",lVar1);
      lVar3 = FUN_004c3964(lVar1,param_1 + 0x54,param_1 + 0x48,0xffff888e,&LAB_00498d68,param_1,1);
      *(long *)(param_1 + 0x40) = lVar3;
      if (lVar3 == 0) {
        FUN_0041654c(param_1,5,"Failed to open l2_packet connection for the bridge interface \'%s\'"
                     ,lVar1);
        goto LAB_0049d4f8;
      }
    }
    if ((*(int *)(*(long *)(param_1 + 0xe0) + 0x24) == 2) &&
       (iVar2 = strcmp((char *)**(undefined8 **)(param_1 + 0x240),"nl80211"), iVar2 == 0)) {
      FUN_004161dc(3,
                   "Note: nl80211 driver interface is not designed to be used with ap_scan=2; this can result in connection failures"
                  );
    }
    FUN_00499258(param_1,0);
    pcVar4 = *(code **)(*(long *)(param_1 + 0x240) + 0x40);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(*(undefined8 *)(param_1 + 0x160),0);
    }
    FUN_0041654c(param_1,2,"RSN: flushing PMKID list in the driver");
    pcVar4 = *(code **)(*(long *)(param_1 + 0x240) + 0x68);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(*(undefined8 *)(param_1 + 0x160));
    }
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    *(undefined8 *)(param_1 + 0x1b8) = 1;
    iVar2 = FUN_004a64dc(param_1);
    if (iVar2 == 0) {
      FUN_0049ca30(param_1,2);
      uVar5 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x268) == 1) {
        FUN_0049ca30(param_1,0);
        DAT_0051d3fc = 0;
      }
      if ((*(int *)(param_1 + 0xb9c) == 0) &&
         (iVar2 = FUN_004a677c(param_1,DAT_0051d3fc % 3,100000), iVar2 != 0)) {
        FUN_004a66a8(param_1,DAT_0051d3fc % 3,100000);
      }
      uVar5 = 0;
      DAT_0051d3fc = DAT_0051d3fc + 1;
    }
  }
  return uVar5;
}

