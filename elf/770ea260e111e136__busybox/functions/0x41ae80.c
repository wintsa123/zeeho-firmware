// 功能：功能未能确认；可见对 recvfrom、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0041ae80
// address: 0x41ae80
// body: available
// range: 0x41ae80-0x41af2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041ae80(int param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  ssize_t sVar3;
  sockaddr *__addr;
  sockaddr asStack_84c [128];
  timeval local_10;
  
  lVar2 = -((ulong)(**(int **)(param_2 + 0x60) + 4) + 0x1e & 0x1fffffff0);
  __addr = (sockaddr *)((long)asStack_84c + lVar2 + 0x810);
  *(int *)((long)asStack_84c + lVar2 + 0x80c) = **(int **)(param_2 + 0x60);
  sVar3 = recvfrom(param_1,&DAT_004be1c8,0x2a0,0x40,__addr,
                   (socklen_t *)((long)asStack_84c + lVar2 + 0x80c));
  if (-1 < sVar3) {
    gettimeofday(&local_10,(__timezone_ptr_t)0x0);
    uVar1 = ((uint)local_10.tv_sec + 0x83aa7e80 & 0xff00ff00) >> 8 |
            ((uint)local_10.tv_sec + 0x83aa7e80 & 0xff00ff) << 8;
    local_10.tv_sec._0_4_ = uVar1 >> 0x10 | uVar1 << 0x10;
    sendto(param_1,&local_10,4,0,__addr,*(socklen_t *)((long)asStack_84c + lVar2 + 0x80c));
  }
  return;
}

