// 功能：功能未能确认；可见对 ABS、SUB84 的调用。
// rea decompile_all
// name: FUN_001520a0
// address: 0x1520a0
// body: available
// range: 0x1520a0-0x15233b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001520a0(double param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  double dVar6;
  int local_3d8 [2];
  undefined8 local_3d0;
  int local_290 [2];
  undefined8 local_288;
  long local_280 [39];
  long local_148 [41];
  
  if (280000000000000.0 <= ABS(param_1)) {
    FUN_00150378(local_3d8);
    local_3d0 = 1;
    uVar5 = local_3d8[0] - 5;
    local_288 = 1;
    if ((int)uVar5 < 0) {
      uVar5 = 0;
    }
    local_290[0] = -uVar5;
    if (0 < param_3) {
      lVar2 = 0;
      do {
        lVar1 = lVar2 + 8;
        *(long *)((long)local_280 + lVar2) =
             (long)*(double *)
                    ((long)&DAT_0019c228 +
                    (-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3) + lVar2);
        lVar2 = lVar1;
      } while (lVar1 != ((ulong)(param_3 - 1) + 1) * 8);
    }
    FUN_00150738(local_3d8,local_290,local_148,param_3);
    dVar6 = (double)local_148[(long)(int)local_148[0] + 1];
    if (0 < param_3 - (int)local_148[0]) {
      plVar4 = local_148 + 2;
      do {
        plVar3 = plVar4 + 1;
        *plVar4 = *(long *)((long)plVar4 +
                           ((-(ulong)((int)local_148[0] + 1U >> 0x1f) & 0xfffffff800000000 |
                            (ulong)((int)local_148[0] + 1U) << 3) - 8));
        plVar4 = plVar3;
      } while (plVar3 != local_148 + (ulong)((param_3 - (int)local_148[0]) - 1) + 3);
    }
    local_148[0]._0_4_ = (param_3 + 1) - (int)local_148[0];
    if ((int)local_148[0] <= param_3) {
      plVar4 = local_148 + (int)local_148[0];
      do {
        plVar4 = plVar4 + 1;
        *plVar4 = 0;
      } while (plVar4 != local_148 +
                         (ulong)(uint)(param_3 - (int)local_148[0]) + (long)(int)local_148[0] + 1);
    }
    local_148[0]._0_4_ = 0;
    if (local_148[2] < 0x800000) {
      FUN_00150738(local_148,&DAT_0019bf98,param_2,param_3);
    }
    else {
      dVar6 = dVar6 + 1.0;
      FUN_001505d0(local_148,&DAT_0019b428,local_290,param_3);
      FUN_00150738(local_290,&DAT_0019bf98,param_2,param_3);
    }
    uVar5 = (uint)dVar6;
    if (param_1 < 0.0) {
      uVar5 = -uVar5;
      *(long *)(param_2 + 8) = -*(long *)(param_2 + 8);
    }
    return uVar5 & 3;
  }
  dVar6 = param_1 * 0.6366197723675814 + 6755399441055744.0;
  FUN_00150378(dVar6 - 6755399441055744.0,local_3d8);
  FUN_00150738(local_3d8,&DAT_0019bf98,local_290,param_3);
  FUN_00150378(param_1,local_148,param_3);
  FUN_001505d0(local_148,local_290,param_2,param_3);
  return SUB84(dVar6,0) & 3;
}

