// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: kbase_ctx_sched_retain_ctx
// address: 0x108e58
// body: available
// range: 0x108e58-0x108f63 inclusive
// range: 0x108f68-0x108fab inclusive
// range: 0x108fb0-0x108fb3 inclusive
// range: 0x108fb8-0x108fbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint kbase_ctx_sched_retain_ctx(long param_1)

{
  long lVar1;
  int *piVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  
  _mcount();
  lVar10 = *(long *)(param_1 + 8);
  if (*(char *)(lVar10 + 0x1b0) == '\0') {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x108fb4);
    (*pcVar7)();
  }
  piVar2 = (int *)(param_1 + 0x1fcd0);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar4 = *piVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar6) {
      *piVar2 = iVar4 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar4 + 1 == 1) {
    uVar11 = *(uint *)(param_1 + 0x1fccc);
    uVar3 = *(ushort *)(*(long *)(param_1 + 8) + 0x26f0);
    uVar9 = (uint)uVar3;
    if (((uVar11 == 0xffffffff) || ((uVar3 >> (ulong)(uVar11 & 0x1f) & 1) == 0)) &&
       ((uVar11 = (uVar9 & 0xaaaaaaaa) >> 1 | (uVar9 & 0x55555555) << 1,
        uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2,
        uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4,
        uVar11 = (uint)LZCOUNT((uVar11 >> 8 | (uVar11 & 0xff00ff) << 8) << 0x10), uVar9 == 0 ||
        ((int)*(char *)(*(long *)(param_1 + 8) + 0x29e0) <= (int)uVar11)))) {
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      uVar9 = *(uint *)(param_1 + 0x1fccc);
      if (uVar9 != 0xffffffff) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x108fac);
        (*pcVar7)();
      }
    }
    else {
      *(ushort *)(lVar10 + 0x26f0) =
           *(ushort *)(lVar10 + 0x26f0) & ((ushort)(1 << (ulong)(uVar11 & 0x1f)) ^ 0xffff);
      uVar9 = *(uint *)(param_1 + 0x1fccc);
      if (uVar11 != uVar9) {
        lVar1 = lVar10 + (long)(int)uVar11 * 8;
        lVar8 = *(long *)(lVar1 + 0x26f8);
        if (lVar8 != 0) {
          if (*(int *)(lVar8 + 0x1fcd0) != 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0x108fbc);
            (*pcVar7)();
          }
          kbase_mmu_disable();
          *(undefined4 *)(lVar8 + 0x1fccc) = 0xffffffff;
        }
        *(uint *)(param_1 + 0x1fccc) = uVar11;
        *(long *)(lVar1 + 0x26f8) = param_1;
        kbase_mmu_update(lVar10,param_1 + 0x20,*(undefined4 *)(param_1 + 0x1fccc));
        return *(uint *)(param_1 + 0x1fccc);
      }
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x1fccc);
  }
  return uVar9;
}

