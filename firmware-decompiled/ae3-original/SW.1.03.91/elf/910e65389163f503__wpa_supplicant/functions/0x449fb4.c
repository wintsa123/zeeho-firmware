// 功能：功能未能确认；可见将 param_5 写入 param_1 偏移 1000 处的操作。
// rea decompile_all
// name: FUN_00449fb4
// address: 0x449fb4
// body: available
// range: 0x449fb4-0x44a0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00449fb4(long param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auStack_2c8 [24];
  char local_2b0;
  long local_230;
  
  FUN_004384a0(param_1,
               "Received Device Discoverability Request from %02x:%02x:%02x:%02x:%02x:%02x (freq=%d)"
               ,*(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
               *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5),param_5);
  iVar1 = FUN_00440770(param_3,param_4,auStack_2c8);
  if (iVar1 != 0) {
    return;
  }
  if (local_2b0 == '\0') {
    pcVar2 = "Invalid Dialog Token 0 (must be nonzero) in Device Discoverability Request";
  }
  else {
    if (local_230 != 0) {
      for (uVar4 = 0; uVar4 < *(ulong *)(param_1 + 0x3c8); uVar4 = uVar4 + 1) {
        iVar1 = FUN_0044b1bc(*(undefined8 *)(*(long *)(param_1 + 0x3c0) + uVar4 * 8),local_230,
                             param_2,param_5);
        if (iVar1 == 0) {
          FUN_004384a0(param_1,"Scheduled GO Discoverability Request for the target device");
          *(char *)(param_1 + 0x3de) = local_2b0;
          *(undefined4 *)(param_1 + 0x3df) = *param_2;
          *(undefined4 *)(param_1 + 0x3e1) = *(undefined4 *)((long)param_2 + 2);
          *(undefined4 *)(param_1 + 1000) = param_5;
          goto LAB_0044a0b0;
        }
      }
      FUN_004384a0(param_1,
                   "Requested client was not found in any group or did not support client discoverability"
                  );
      uVar3 = 5;
      goto LAB_0044a038;
    }
    pcVar2 = "P2P Device ID attribute missing from Device Discoverability Request";
  }
  FUN_004384a0(param_1,pcVar2);
  uVar3 = 4;
LAB_0044a038:
  FUN_00449c44(param_1,local_2b0,param_2,param_5,uVar3);
LAB_0044a0b0:
  FUN_0044063c(auStack_2c8);
  return;
}

