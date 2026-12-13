// 功能：功能未能确认；可见对 putDeletionRecordWithLimit、SetNewRData 的调用。
// rea decompile_all
// name: FUN_0027fef4
// address: 0x27fef4
// body: available
// range: 0x27fef4-0x27fef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0027fef4(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar1 = param_3 + 8;
  uVar2 = *(uint *)(param_3 + 0x13c);
  if (uVar2 == 3) {
    *(undefined4 *)(param_3 + 0x144) = 0;
    lVar4 = putDeletionRecordWithLimit(param_1 + 0x6e68,param_2,lVar1);
    if (lVar4 != 0) {
      return lVar4;
    }
  }
  else {
    if (uVar2 == 2) {
      *(undefined4 *)(param_3 + 0x13c) = 5;
    }
    else if ((uVar2 & 0xfffffffd) != 5) {
      *(undefined4 *)(param_3 + 0x13c) = 1;
    }
    if (*(char *)(param_3 + 8) != '\x04') {
      *(undefined1 *)(param_3 + 0xab) = 1;
    }
    if (((*(short *)(param_3 + 10) == 0x21) && (*(char *)(param_3 + 0x70) == '\x02')) &&
       (*(short *)(param_3 + 0x18c) != 0)) {
      *(short *)(*(long *)(param_3 + 0x30) + 8) = *(short *)(param_3 + 0x18c);
    }
    if (*(int *)(param_3 + 0x13c) == 7) {
      SetNewRData(lVar1,*(undefined8 *)(param_3 + 0x1d8),*(undefined2 *)(param_3 + 0x1d0));
      param_2 = putDeletionRecordWithLimit(param_1 + 0x6e68,param_2,lVar1,param_4);
      if (param_2 == 0) goto LAB_00280010;
      SetNewRData(lVar1,*(undefined8 *)(param_3 + 0x1e0),*(undefined2 *)(param_3 + 0x1d2));
      uVar3 = *(undefined4 *)(param_3 + 0x10);
    }
    else {
      if ((*(char *)(param_3 + 8) - 0x10U & 0xef) == 0) {
        param_2 = putDeleteRRSetWithLimit
                            (param_1 + 0x6e68,param_2,*(undefined8 *)(param_3 + 0x28),
                             *(undefined2 *)(param_3 + 10),param_4);
        if (param_2 == 0) goto LAB_00280010;
      }
      else if (param_2 == 0 && *(char *)(param_3 + 8) != '\b') goto LAB_00280010;
      uVar3 = *(undefined4 *)(param_3 + 0x10);
    }
    lVar4 = PutResourceRecordTTLWithLimit
                      (param_1 + 0x6e68,param_2,param_1 + 0x6e70,lVar1,uVar3,param_4);
    if (lVar4 != 0) {
      return lVar4;
    }
  }
LAB_00280010:
  uVar5 = GetRRDisplayString_rdb(lVar1,*(long *)(param_3 + 0x30) + 4,param_1 + 0x43);
  LogMsgWithLevel(0,"BuildUpdateMessage: Error formatting message for %s",uVar5);
  return 0;
}

