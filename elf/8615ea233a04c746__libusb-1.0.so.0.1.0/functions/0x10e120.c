// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_0010e120
// address: 0x10e120
// body: available
// range: 0x10e120-0x10e2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010e120(long param_1,long param_2,ulong param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  
  uVar7 = 0;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  while ((uVar7 < param_3 && (0 < param_4))) {
    uVar3 = (uint)*(short *)(param_2 + uVar7 * 8 + 6);
    if (uVar3 != 0) {
      param_4 = param_4 + -1;
      iVar2 = *(int *)(param_2 + uVar7 * 8);
      piVar6 = (int *)0x0;
      for (lVar4 = *(long *)(param_1 + 0x58); lVar5 = lVar4 + -0x38, iVar1 = iVar2,
          lVar4 != param_1 + 0x50; lVar4 = *(long *)(lVar4 + 8)) {
        piVar6 = (int *)(lVar4 + 0x20);
        iVar1 = *(int *)(lVar4 + 0x20);
        if (iVar2 == *(int *)(lVar4 + 0x20)) break;
      }
      if ((piVar6 == (int *)0x0) || (*piVar6 != iVar1)) {
        FUN_0010480c(param_1,1,"op_handle_events","cannot find handle for fd %d",iVar1);
      }
      else if ((uVar3 >> 3 & 1) == 0) {
        do {
          iVar2 = FUN_0010ad7c(lVar5);
        } while (iVar2 == 0);
        if ((iVar2 != -4) && (iVar2 < 0)) goto LAB_0010e294;
      }
      else {
        FUN_001098e8(*(undefined8 *)(*(long *)(lVar4 + 0x10) + 0x38));
        piVar6[1] = 1;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00123450);
        lVar4 = *(long *)(lVar4 + 0x10);
        if (*(int *)(lVar4 + 0x84) != 0) {
          FUN_0010e058(*(undefined1 *)(lVar4 + 0x40),*(undefined1 *)(lVar4 + 0x50));
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123450);
        if (((uint)piVar6[2] >> 4 & 1) != 0) {
          do {
            iVar2 = FUN_0010ad7c(lVar5);
          } while (iVar2 == 0);
        }
        FUN_00109cf4(lVar5);
      }
    }
    uVar7 = (ulong)((int)uVar7 + 1);
  }
  iVar2 = 0;
LAB_0010e294:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return iVar2;
}

