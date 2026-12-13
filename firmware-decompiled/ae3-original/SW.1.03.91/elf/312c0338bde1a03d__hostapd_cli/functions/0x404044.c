// 功能：功能未能确认；可见对 select、__errno_location 的调用。
// rea decompile_all
// name: FUN_00404044
// address: 0x404044
// body: available
// range: 0x404044-0x4041af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404044(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  ulong local_198;
  timeval local_190;
  fd_set local_180;
  undefined1 auStack_100 [256];
  
  uVar3 = FUN_00404780();
  iVar2 = (int)uVar3 / 0x40;
  uVar1 = uVar3 & 0x3f;
  if (-1 < (int)-uVar3) {
    uVar1 = -(-uVar3 & 0x3f);
  }
  uVar7 = 1L << ((ulong)uVar1 & 0x3f);
  while( true ) {
    if (DAT_0041c2e0 != 0) {
      return;
    }
    lVar5 = 0;
    do {
      local_180.fds_bits[lVar5] = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x10);
    local_180.fds_bits[iVar2] = local_180.fds_bits[iVar2] | uVar7;
    local_190.tv_sec = (__time_t)DAT_0041c2a0;
    local_190.tv_usec = 0;
    iVar4 = select(uVar3 + 1,&local_180,(fd_set *)0x0,(fd_set *)0x0,&local_190);
    if ((iVar4 < 0) && (piVar6 = __errno_location(), *piVar6 != 4)) break;
    if ((uVar7 & local_180.fds_bits[iVar2]) == 0) {
      local_198 = 0xff;
      iVar4 = FUN_004043f4(param_1,&DAT_004090f6,4,auStack_100,&local_198,FUN_004030bc);
      if (((iVar4 < 0) || (local_198 < 4)) ||
         (iVar4 = memcmp(auStack_100,&DAT_00409f27,4), iVar4 != 0)) {
        puts("hostapd did not reply to PING command - exiting");
        return;
      }
    }
    else if (DAT_0041c2d8 != 0) {
      FUN_0040353c(param_1,0,1);
    }
  }
  perror("select");
  return;
}

