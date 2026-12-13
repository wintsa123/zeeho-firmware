// 功能：功能未能确认；可见对 LogMsgWithLevel 的调用。
// rea decompile_all
// name: mDNS_StartNATOperation_internal
// address: 0x281dd8
// body: available
// range: 0x281dd8-0x281fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mDNS_StartNATOperation_internal(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  iVar2 = *(int *)(param_2 + 7);
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,
                    "mDNS_StartNATOperation_internal %p Protocol %d IntPort %d RequestedPort %d NATLease %d"
                    ,param_2,*(undefined1 *)(param_2 + 6),
                    CONCAT11(*(undefined1 *)((long)param_2 + 0x32),
                             *(undefined1 *)((long)param_2 + 0x33)),
                    CONCAT11(*(undefined1 *)((long)param_2 + 0x34),
                             *(undefined1 *)((long)param_2 + 0x35)),iVar2);
    iVar2 = *(int *)(param_2 + 7);
  }
  puVar3 = *(undefined8 **)(param_1 + 0x39b8);
  puVar4 = (undefined8 *)(param_1 + 0x39b8);
  if (puVar3 != (undefined8 *)0x0) {
    do {
      if (param_2 == puVar3) {
        LogMsgWithLevel(0,
                        "Error! Tried to add a NAT traversal that\'s already in the active list: request %p Prot %d Int %d TTL %d"
                        ,param_2,*(undefined1 *)(param_2 + 6),
                        CONCAT11(*(undefined1 *)((long)param_2 + 0x32),
                                 *(undefined1 *)((long)param_2 + 0x33)),iVar2);
        return 0xfffefff5;
      }
      if (((*(char *)(param_2 + 6) == '\0') ||
          ((*(uint *)(param_2 + 6) & 0xffff00ff) != (*(uint *)(puVar3 + 6) & 0xffff00ff))) ||
         (*(short *)((long)param_2 + 0x32) == 0x1600)) {
        puVar4 = (undefined8 *)*puVar4;
        puVar3 = (undefined8 *)*puVar4;
      }
      else {
        LogMsgWithLevel(0,
                        "Warning: Created port mapping request %p Prot %d Int %d TTL %d duplicates existing port mapping request %p Prot %d Int %d TTL %d"
                        ,param_2,*(char *)(param_2 + 6),
                        CONCAT11(*(undefined1 *)((long)param_2 + 0x32),
                                 *(undefined1 *)((long)param_2 + 0x33)),iVar2,puVar3,
                        *(undefined1 *)(puVar3 + 6),
                        CONCAT11(*(undefined1 *)((long)puVar3 + 0x32),
                                 *(undefined1 *)((long)puVar3 + 0x33)),*(undefined4 *)(puVar3 + 7));
        puVar4 = (undefined8 *)*puVar4;
        iVar2 = *(int *)(param_2 + 7);
        puVar3 = (undefined8 *)*puVar4;
      }
    } while (puVar3 != (undefined8 *)0x0);
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  iVar1 = mDNSPlatformOneSecond + 3;
  if (-1 < mDNSPlatformOneSecond) {
    iVar1 = mDNSPlatformOneSecond;
  }
  *(int *)((long)param_2 + 0xc) = iVar1 >> 2;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)((long)param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  *(undefined2 *)((long)param_2 + 0x24) = 0;
  param_2[5] = 0;
  if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 7) = 0x1c20;
  }
  if (*(long *)(param_1 + 0x39b8) == 0) {
    *(int *)(param_1 + 0x39c8) = iVar1 >> 2;
    *(undefined4 *)(param_1 + 0x39cc) = *(undefined4 *)(param_1 + 0xe8);
  }
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0xe8);
  *puVar4 = param_2;
  return 0;
}

