// 功能：功能未能确认；可见对 select、perror 的调用。
// rea decompile_all
// name: fw_upload_ComReadChars_Linux
// address: 0x1ef27c
// body: available
// range: 0x1ef27c-0x1ef3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fw_upload_ComReadChars_Linux(uint param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  timeval local_90;
  fd_set local_80;
  
  for (uVar4 = 0; (uint)uVar4 < 0x10; uVar4 = (ulong)((uint)uVar4 + 1)) {
    local_80.fds_bits[uVar4] = 0;
  }
  uVar5 = param_1 + 0x3f;
  if (-1 < (int)param_1) {
    uVar5 = param_1;
  }
  iVar1 = (int)uVar5 >> 6;
  uVar5 = param_1 & 0x3f;
  if (-1 < (int)-param_1) {
    uVar5 = -(-param_1 & 0x3f);
  }
  uVar4 = 1L << ((ulong)uVar5 & 0x3f);
  local_80.fds_bits[iVar1] = local_80.fds_bits[iVar1] | uVar4;
  local_90.tv_sec = 1;
  local_90.tv_usec = 0;
  uVar5 = 0;
  iVar6 = param_3;
  while( true ) {
    iVar2 = select(param_1 + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,&local_90);
    if (iVar2 < 0) {
      perror("select error in fw_upload_ComReadChars_Linux!\n");
      return 0;
    }
    if ((iVar2 == 0) && (uVar5 = uVar5 + 1, 1 < uVar5)) break;
    if ((uVar4 & local_80.fds_bits[iVar1]) != 0) {
      sVar3 = read(param_1,param_2,(long)iVar6);
      iVar2 = (int)sVar3;
      if (iVar6 <= iVar2) {
        return param_3;
      }
      iVar6 = iVar6 - iVar2;
      param_2 = (void *)((long)param_2 + (long)iVar2);
    }
  }
  return 0;
}

