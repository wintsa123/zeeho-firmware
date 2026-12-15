// 功能：功能未能确认；可见对 SSL_get_all_async_fds、select 的调用。
// rea decompile_all
// name: FUN_00455000
// address: 0x455000
// body: available
// range: 0x455000-0x455107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455000(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *ptr;
  long lVar4;
  ulong uVar5;
  long local_88;
  fd_set local_80;
  
  iVar3 = SSL_get_all_async_fds(param_1,0,&local_88);
  if ((iVar3 != 0) && (local_88 != 0)) {
    ptr = (void *)FUN_00451df8((int)local_88 << 2,"allocate async fds");
    iVar3 = SSL_get_all_async_fds(param_1,ptr,&local_88);
    if (iVar3 != 0) {
      lVar4 = 0;
      do {
        local_80.fds_bits[lVar4] = 0;
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0x10);
      iVar3 = 0;
      for (lVar4 = 0; local_88 != lVar4; lVar4 = lVar4 + 1) {
        uVar2 = *(uint *)((long)ptr + lVar4 * 4);
        if (iVar3 <= (int)uVar2) {
          iVar3 = uVar2 + 1;
        }
        uVar1 = uVar2 & 0x3f;
        if (-1 < (int)-uVar2) {
          uVar1 = -(-uVar2 & 0x3f);
        }
        uVar5 = -(ulong)((uint)((int)uVar2 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                (ulong)(uint)((int)uVar2 / 0x40) << 3;
        *(ulong *)((long)local_80.fds_bits + uVar5) =
             1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar5);
      }
      select(iVar3,&local_80,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
    }
    CRYPTO_free(ptr);
  }
  return;
}

