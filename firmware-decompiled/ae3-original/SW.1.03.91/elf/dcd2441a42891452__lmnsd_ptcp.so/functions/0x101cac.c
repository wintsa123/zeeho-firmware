// 功能：功能未能确认；可见对 accept、__errno_location 的调用。
// rea decompile_all
// name: FUN_00101cac
// address: 0x101cac
// body: available
// range: 0x101cac-0x101e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8074225b7d41056a593285fec8081c8cd9437fceab2ce0a46491c7768c022f72
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101cac(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *__dest;
  void *__src;
  socklen_t local_490;
  int local_48c;
  long local_488;
  sockaddr asStack_480 [8];
  long local_400 [128];
  
  local_490 = 0x80;
  local_48c = -1;
  local_488 = 0;
  local_48c = accept(*(int *)(param_1 + 0xa0),asStack_480,&local_490);
  if (local_48c < 0) {
    if (_Debug != 0) {
      piVar4 = __errno_location();
      rs_strerror_r(*piVar4,local_400,0x400);
      dbgprintf("nds_ptcp: error accepting connection on socket %d, errno %d: %s\n",
                *(undefined4 *)(param_1 + 0xa0),*piVar4,local_400);
    }
    iVar2 = -0x83a;
  }
  else {
    iVar2 = nsd_ptcpConstruct(&local_488);
    lVar1 = local_488;
    if (iVar2 == 0) {
      memcpy((void *)(local_488 + 0x20),asStack_480,0x80);
      iVar2 = dnscacheLookup(asStack_480,local_400,0,0,lVar1 + 0x10);
      if (iVar2 == 0) {
        iVar2 = (*DAT_00114198)(local_400[0]);
        __dest = malloc((long)(iVar2 + 1));
        *(void **)(lVar1 + 0x18) = __dest;
        if (__dest == (void *)0x0) {
          iVar2 = -6;
        }
        else {
          if (*(int *)(local_400[0] + 0x28) < 0x10) {
            __src = (void *)(local_400[0] + 0x18);
          }
          else {
            __src = *(void **)(local_400[0] + 0x18);
          }
          iVar2 = (*DAT_00114198)();
          memcpy(__dest,__src,(long)(iVar2 + 1));
          (*DAT_00114180)(local_400);
          uVar3 = fcntl(local_48c,3);
          if ((uVar3 != 0xffffffff) &&
             (iVar2 = fcntl(local_48c,4,(ulong)(uVar3 | 0x800)), iVar2 != -1)) {
            *(int *)(local_488 + 0xa0) = local_48c;
            *param_2 = local_488;
            return 0;
          }
          piVar4 = __errno_location();
          iVar2 = -0x7eb;
          dbgprintf("error %d setting fcntl(O_NONBLOCK) on tcp socket %d",*piVar4,local_48c);
        }
      }
    }
  }
  if (local_488 != 0) {
    nsd_ptcpDestruct(&local_488);
  }
  FUN_001019c0(&local_48c);
  return iVar2;
}

