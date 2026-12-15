// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x350 处的操作。
// rea decompile_all
// name: FUN_00422c84
// address: 0x422c84
// body: available
// range: 0x422c84-0x422ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00422c84(long param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *__ptr;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  if (*(long *)(param_1 + 0x368) != 0) {
    return 0xffffffff;
  }
  FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
               "RSN: starting pre-authentication with %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
               *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5));
  lVar2 = FUN_004c3764(*(undefined8 *)(param_1 + 1000),param_1 + 0x3dc,0xffff88c7,FUN_00422a9c,
                       param_1,0);
  *(long *)(param_1 + 0x348) = lVar2;
  if (lVar2 == 0) {
    FUN_004161dc(4,"RSN: Failed to initialize L2 packet processing for pre-authentication");
    return 0xfffffffe;
  }
  if (*(long *)(param_1 + 0x3f0) != 0) {
    lVar2 = FUN_004c3764(*(long *)(param_1 + 0x3f0),param_1 + 0x3dc,0xffff88c7,FUN_00422a9c,param_1,
                         0);
    *(long *)(param_1 + 0x350) = lVar2;
    if (lVar2 == 0) {
      uVar4 = 0xfffffffe;
      FUN_004161dc(4,
                   "RSN: Failed to initialize L2 packet processing (bridge) for pre-authentication")
      ;
      goto LAB_00422d80;
    }
  }
  __ptr = (undefined8 *)FUN_0041b438(200);
  if (__ptr == (undefined8 *)0x0) {
    uVar4 = 0xfffffffc;
    FUN_004161dc(4,"Failed to allocate EAPOL context.");
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x370);
    uVar4 = *puVar3;
    *__ptr = uVar4;
    __ptr[3] = param_1;
    __ptr[4] = uVar4;
    __ptr[2] = &LAB_004231b0;
    __ptr[5] = *(undefined8 *)(param_1 + 0x378);
    __ptr[6] = param_1;
    __ptr[8] = FUN_00422bac;
    uVar4 = puVar3[0xe];
    uVar1 = puVar3[0xf];
    *(undefined4 *)(__ptr + 1) = 1;
    __ptr[10] = uVar4;
    __ptr[0xb] = uVar1;
    lVar2 = FUN_0045b4ec();
    *(long *)(param_1 + 0x368) = lVar2;
    if (lVar2 != 0) {
      local_20 = 0;
      _local_18 = CONCAT44(*(undefined4 *)(param_1 + 0x398),*(undefined4 *)(param_1 + 0x380));
      local_10 = 0;
      local_8 = 0;
      FUN_0045a114(lVar2,param_3,&local_20);
      FUN_00459e18(*(undefined8 *)(param_1 + 0x368),0xffffffff,0xffffffff,5,6);
      *(undefined4 *)(param_1 + 0x360) = *param_2;
      *(undefined4 *)(param_1 + 0x362) = *(undefined4 *)((long)param_2 + 2);
      FUN_0045b290(*(undefined8 *)(param_1 + 0x368),1);
      FUN_0045b238(*(undefined8 *)(param_1 + 0x368),1);
      FUN_0041bba8(*(undefined4 *)(param_1 + 0x408),0,FUN_0042314c,param_1,0);
      return 0;
    }
    free(__ptr);
    uVar4 = 0xfffffffd;
    FUN_004161dc(4,"RSN: Failed to initialize EAPOL state machines for pre-authentication");
  }
LAB_00422d80:
  if (*(long *)(param_1 + 0x350) != 0) {
    FUN_004c3b14();
    *(undefined8 *)(param_1 + 0x350) = 0;
  }
  FUN_004c3b14(*(undefined8 *)(param_1 + 0x348));
  *(undefined8 *)(param_1 + 0x348) = 0;
  return uVar4;
}

