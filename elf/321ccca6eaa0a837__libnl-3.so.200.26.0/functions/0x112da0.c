// 功能：功能未能确认；可见对 getpid、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: FUN_00112da0
// address: 0x112da0
// body: available
// range: 0x112da0-0x112eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00112da0(void)

{
  uint uVar1;
  uint uVar2;
  time_t tVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = getpid();
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_0012a788);
  if (DAT_0012a7c0 == 0) {
    tVar3 = time((time_t *)0x0);
    DAT_0012a7c0 = (ushort)tVar3 ^ 0x3047 ^ (ushort)((ulong)tVar3 >> 0x10);
  }
  else {
    DAT_0012a7c0 = DAT_0012a7c0 + 0x4e2b;
  }
  iVar5 = 0;
  uVar7 = (uint)DAT_0012a7c0;
  uVar4 = (uint)(DAT_0012a7c0 >> 5);
  do {
    if (iVar5 == 0x1f) {
      uVar4 = 0;
    }
    else {
      uVar4 = (uVar4 + 6) % 0x1f + 1;
    }
    uVar1 = (&DAT_0012a7c4)[(int)uVar4];
    if (uVar1 != 0xffffffff) {
      iVar6 = 0x20;
      do {
        uVar7 = uVar7 + 0xd & 0x1f;
        if ((uVar1 >> uVar7 & 1) == 0) {
          (&DAT_0012a7c4)[(int)uVar4] = uVar1 | (uint)(1L << uVar7);
          pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0012a788);
          iVar5 = (uVar2 & 0x3fffff) + (uVar7 + uVar4 * 0x20) * 0x400000;
          if (iVar5 == 0) {
            iVar5 = 0x400;
          }
          return iVar5;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x20);
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0012a788);
  return 0;
}

