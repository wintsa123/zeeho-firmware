// 功能：功能未能确认；可见对 sendto、__errno_location 的调用。
// rea decompile_all
// name: FUN_0041da28
// address: 0x41da28
// body: available
// range: 0x41da28-0x41dbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0041da28(undefined8 param_1,int param_2,long param_3,int param_4,uint param_5,undefined4 param_6
            ,uint param_7,undefined8 param_8)

{
  ulong uVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort local_5e0 [4];
  undefined8 local_5d8;
  
  memset(local_5e0,0,0x5dc);
  if (*(int *)(param_3 + 4) == 2) {
    local_5e0[0]._0_1_ = 8;
    local_5e0[2] = (ushort)(param_7 >> 8) & 0xff | (ushort)((param_7 & 0xff00ff) << 8);
    local_5e0[3] = (ushort)(param_5 >> 8) & 0xff | (ushort)((param_5 & 0xff00ff) << 8);
    uVar1 = 0;
    local_5d8 = param_8;
    uVar5 = param_4 + 8;
    puVar7 = local_5e0;
    for (uVar6 = uVar5; 1 < (int)uVar6; uVar6 = uVar6 - 2) {
      uVar1 = uVar1 + *puVar7;
      puVar7 = puVar7 + 1;
    }
    if (uVar6 == 1) {
      uVar1 = uVar1 + (byte)*puVar7;
    }
    for (; (long)uVar1 >> 0x10 != 0; uVar1 = ((long)uVar1 >> 0x10) + (uVar1 & 0xffff)) {
    }
    local_5e0[1] = ~(ushort)uVar1;
    puVar7 = local_5e0;
    if (0x5dc < uVar5) {
      FUN_0041d70c(param_5,param_6,
                   "Ping request for %s %d/%d failed -- too large (%d vs. maximum %lu bytes)\n",
                   param_1,param_5,param_6,param_4,0x5d4);
      return 0;
    }
  }
  else {
    puVar7 = (ushort *)0x0;
    uVar5 = 0;
  }
  do {
    sVar2 = sendto(param_2,puVar7,(long)(int)uVar5,0,*(sockaddr **)(param_3 + 0x18),
                   *(socklen_t *)(param_3 + 0x10));
    if (sVar2 != -1) {
      if (-1 < sVar2) {
        return 1;
      }
      break;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  piVar3 = __errno_location();
  pcVar4 = strerror(*piVar3);
  FUN_0041d70c(param_5,param_6,"Ping request for %s %d/%d failed -- %s\n",param_1,param_5,param_6,
               pcVar4);
  return 0;
}

