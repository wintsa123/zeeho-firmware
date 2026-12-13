// 功能：功能未能确认；可见对 getpid、open 的调用。
// rea decompile_all
// name: RAND_poll
// address: 0x2b7440
// body: available
// range: 0x2b7440-0x2b767f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_poll(void)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  __uid_t _Var4;
  int iVar5;
  __nlink_t _Var6;
  ssize_t sVar7;
  char *path;
  int iVar8;
  undefined **ppuVar9;
  long lVar10;
  pollfd local_1a8;
  uchar auStack_1a0 [32];
  stat local_180;
  __ino_t local_80;
  
  iVar8 = 0;
  lVar10 = 0;
  _Var1 = getpid();
  memset(&local_180,0,0x180);
  do {
    iVar2 = open((&PTR_s__dev_urandom_003450e0)[lVar10],0x900);
    iVar3 = (int)lVar10;
    if (-1 < iVar2) {
      iVar5 = __fxstat(0,iVar2,(stat *)((long)&local_180 + lVar10 * 0x10 * 8));
      if ((iVar5 == 0) &&
         ((lVar10 == 0 ||
          (((_Var6 = *(__nlink_t *)((long)&local_180 + lVar10 * 0x80 + 8U),
            local_180.st_ino != _Var6 ||
            (local_180.st_dev != *(long *)((long)&local_180 + lVar10 * 0x10 * 8))) &&
           ((iVar3 != 2 || ((_Var6 != local_180.__unused[2] || (local_180.__unused[1] != local_80)))
            ))))))) {
        local_1a8.events = 1;
        local_1a8.revents = 0;
        local_1a8.fd = iVar2;
        iVar5 = poll(&local_1a8,1,10);
        if ((-1 < iVar5) && (((ulong)local_1a8 & 0x1000000000000) != 0)) {
          sVar7 = read(iVar2,auStack_1a0 + iVar8,(long)(0x20 - iVar8));
          iVar5 = iVar8 + (int)sVar7;
          if ((int)sVar7 < 1) {
            iVar5 = iVar8;
          }
          iVar8 = iVar5;
        }
      }
      close(iVar2);
    }
    lVar10 = lVar10 + 1;
  } while (iVar3 + 1U < 3 && iVar8 < 0x20);
  if (PTR_s__var_run_egd_pool_0035c1a0 != (undefined *)0x0) {
    ppuVar9 = &PTR_s__dev_egd_pool_0035c1a8;
    iVar2 = iVar8;
    path = PTR_s__var_run_egd_pool_0035c1a0;
    do {
      iVar8 = iVar2;
      if (0x1f < iVar2) goto LAB_002b7638;
      iVar3 = RAND_query_egd_bytes(path,auStack_1a0 + iVar2,0x20 - iVar2);
      path = *ppuVar9;
      ppuVar9 = ppuVar9 + 1;
      iVar8 = iVar2 + iVar3;
      if (iVar3 < 1) {
        iVar8 = iVar2;
      }
      iVar2 = iVar8;
    } while (path != (char *)0x0);
  }
  if (iVar8 != 0) {
LAB_002b7638:
    RAND_add(auStack_1a0,0x20,(double)iVar8);
    OPENSSL_cleanse(auStack_1a0,(long)iVar8);
  }
  local_1a8 = (pollfd)(long)_Var1;
  RAND_add(&local_1a8,8,0.0);
  _Var4 = getuid();
  local_1a8.events = 0;
  local_1a8.revents = 0;
  local_1a8.fd = _Var4;
  RAND_add(&local_1a8,8,0.0);
  local_1a8 = (pollfd)time((time_t *)0x0);
  RAND_add(&local_1a8,8,0.0);
  return 1;
}

