// 功能：功能未能确认；可见对 memcpy、mDNSPosixGetFDSet 的调用。
// rea decompile_all
// name: mDNSPosixRunEventLoopOnce
// address: 0x27e5f0
// body: available
// range: 0x27e5f0-0x27e767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
mDNSPosixRunEventLoopOnce(undefined8 param_1,__time_t *param_2,void *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  int local_94;
  timeval local_90;
  fd_set fStack_80;
  
  memcpy(&fStack_80,&DAT_0053d018,0x80);
  local_90.tv_sec = *param_2;
  local_90.tv_usec = param_2[1];
  local_94 = 0;
  mDNSPosixGetFDSet(param_1,&local_94,&fStack_80,&local_90);
  if (local_94 < DAT_0053d098) {
    local_94 = DAT_0053d098;
  }
  iVar4 = select(local_94 + 1,&fStack_80,(fd_set *)0x0,(fd_set *)0x0,&local_90);
  if (iVar4 < 1) {
    *param_4 = 0;
  }
  else {
    mDNSPosixProcessFDSet(param_1,&fStack_80);
    if (DAT_0053d000 != (undefined8 *)0x0) {
      uVar3 = *(uint *)(DAT_0053d000 + 2);
      puVar5 = DAT_0053d000;
      while( true ) {
        uVar2 = uVar3 + 0x3f;
        if (-1 < (int)uVar3) {
          uVar2 = uVar3;
        }
        uVar1 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar1 = -(-uVar3 & 0x3f);
        }
        if ((1L << ((ulong)uVar1 & 0x3f) & fStack_80.fds_bits[(int)uVar2 >> 6]) != 0) break;
        puVar5 = (undefined8 *)puVar5[3];
        if (puVar5 == (undefined8 *)0x0) goto LAB_0027e75c;
        uVar3 = *(uint *)(puVar5 + 2);
      }
      (*(code *)*puVar5)(uVar3,0,puVar5[1]);
    }
LAB_0027e75c:
    *param_4 = 1;
  }
  sigprocmask(0,(sigset_t *)&DAT_0053d0a0,(sigset_t *)0x0);
  memcpy(param_3,&DAT_0053cf70,0x80);
  sigemptyset((sigset_t *)&DAT_0053cf70);
  sigprocmask(1,(sigset_t *)&DAT_0053d0a0,(sigset_t *)0x0);
  return 0;
}

