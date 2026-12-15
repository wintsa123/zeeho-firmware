// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0041de18
// address: 0x41de18
// body: available
// range: 0x41de18-0x41e03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041de18(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;
  
  puVar2 = (uint *)FUN_00408b94(4);
  DAT_004be038 = puVar2;
  *puVar2 = 0xf1;
  uVar1 = FUN_0047c67c(param_2,"laentuwxr");
  if ((uVar1 & 1) != 0) {
    *puVar2 = *puVar2 & 0xfffffffe | 2;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    *puVar2 = *puVar2 | 3;
  }
  if ((uVar1 >> 3 & 1) != 0) {
    *puVar2 = *puVar2 | 4;
  }
  if ((uVar1 >> 8 & 1) == 0) {
    if ((uVar1 & 0xf0) != 0) {
      *puVar2 = *puVar2 & 0xffffff0f | uVar1 & 0xf0;
    }
    if ((*puVar2 & 0x70) != 0) {
      printf("Active Internet connections ");
      if ((*puVar2 & 3) == 3) {
        pcVar3 = "(servers and established)";
      }
      else if ((*puVar2 >> 1 & 1) == 0) {
        pcVar3 = "(w/o servers)";
      }
      else {
        pcVar3 = "(only servers)";
      }
      printf(pcVar3);
      printf("\nProto Recv-Q Send-Q %-23s %-23s State       %s\n","Local Address","Foreign Address",
             "");
    }
    if ((*puVar2 >> 4 & 1) != 0) {
      FUN_0041dad4("/proc/net/tcp",FUN_0041ddb0);
      FUN_0041dad4("/proc/net/tcp6",FUN_0041ddb0);
    }
    if ((*puVar2 >> 5 & 1) != 0) {
      FUN_0041dad4("/proc/net/udp",FUN_0041dce8);
      FUN_0041dad4("/proc/net/udp6",FUN_0041dce8);
    }
    if ((*puVar2 >> 6 & 1) != 0) {
      FUN_0041dad4("/proc/net/raw",FUN_0041dc50);
      FUN_0041dad4("/proc/net/raw6",FUN_0041dc50);
    }
    if ((*puVar2 >> 7 & 1) != 0) {
      printf("Active UNIX domain sockets ");
      if ((*puVar2 & 3) == 3) {
        pcVar3 = "(servers and established)";
      }
      else if ((*puVar2 >> 1 & 1) == 0) {
        pcVar3 = "(w/o servers)";
      }
      else {
        pcVar3 = "(only servers)";
      }
      printf(pcVar3);
      printf("\nProto RefCnt Flags       Type       State         I-Node %sPath\n","");
      FUN_0041dad4("/proc/net/unix",&LAB_0041d6dc);
    }
  }
  else {
    FUN_0041fb88(*puVar2 & 4,(uVar1 ^ 4) >> 2 & 1);
  }
  return 0;
}

