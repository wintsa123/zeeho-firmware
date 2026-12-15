// 功能：功能未能确认；可见对 shmget、__errno_location 的调用。
// rea decompile_all
// name: FUN_00187898
// address: 0x187898
// body: available
// range: 0x187898-0x1879df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00187898(long param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *__addr;
  size_t __size;
  shmid_ds sStack_70;
  
  __size = (ulong)(uint)(*(int *)(*(long *)(param_1 + 0x20) + 0x164) *
                        *(int *)(*(long *)(param_1 + 0x20) + 0x1c8)) << 2;
  do {
    iVar1 = shmget(*(int *)(param_1 + 4) + 1,__size,*(uint *)(param_1 + 8) | 0x200);
    *(int *)(param_1 + 0x108) = iVar1;
    piVar3 = __errno_location();
    if (-1 < iVar1) {
      iVar1 = shmctl(iVar1,2,&sStack_70);
      if (-1 < iVar1) {
        if (-1 < (int)*(__gid_t *)(param_1 + 0xc)) {
          sStack_70.shm_perm.gid = *(__gid_t *)(param_1 + 0xc);
          shmctl(*(int *)(param_1 + 0x108),1,&sStack_70);
        }
        __addr = shmat(*(int *)(param_1 + 0x108),(void *)0x0,0);
        *(void **)(param_1 + 0x110) = __addr;
        if (__addr != (void *)0xffffffffffffffff) {
          mlock(__addr,__size);
          return 0;
        }
      }
      iVar1 = *piVar3;
      FUN_001877fc(param_1);
      return -iVar1;
    }
    if (*piVar3 != 0x16) {
      return -*piVar3;
    }
    iVar1 = shmget(*(int *)(param_1 + 4) + 1,0,*(int *)(param_1 + 8));
  } while ((((iVar1 != -1) && (iVar2 = shmctl(iVar1,2,&sStack_70), iVar2 == 0)) &&
           (sStack_70.shm_nattch == 0)) && (iVar1 = shmctl(iVar1,0,(shmid_ds *)0x0), iVar1 == 0));
  return -0x16;
}

