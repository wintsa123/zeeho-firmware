// 功能：构造 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::_Impl
// address: 0x1a2770
// body: available
// range: 0x1a2770-0x1a2933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a280c) */
/* WARNING: Removing unreachable block (ram,0x001a2894) */
/* std::locale::_Impl::_Impl(std::locale::_Impl const&, unsigned long) */

void __thiscall std::locale::_Impl::_Impl(_Impl *this,_Impl *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  size_t sVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  uVar6 = *(ulong *)(param_1 + 0x10);
  *(int *)this = (int)param_2;
  *(undefined8 *)(this + 8) = 0;
  *(ulong *)(this + 0x10) = uVar6;
  uVar7 = uVar6 << 3;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  if (0xfffffffffffffff < uVar6) {
    uVar7 = 0xffffffffffffffff;
  }
                    /* try { // try from 001a27ac to 001a28f7 has its CatchHandler @ 001a2934 */
  pvVar8 = operator_new__(uVar7);
  uVar6 = *(ulong *)(this + 0x10);
  *(void **)(this + 8) = pvVar8;
  uVar7 = 0;
  if (uVar6 != 0) {
    lVar10 = 0;
    while( true ) {
      lVar11 = *(long *)(*(long *)(param_1 + 8) + lVar10 * 8);
      *(long *)((long)pvVar8 + lVar10 * 8) = lVar11;
      if (lVar11 != 0) {
        piVar3 = (int *)(lVar11 + 8);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar5) {
            *piVar3 = *piVar3 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        uVar6 = *(ulong *)(this + 0x10);
      }
      if (uVar6 <= lVar10 + 1U) break;
      lVar10 = lVar10 + 1;
      pvVar8 = *(void **)(this + 8);
    }
    uVar7 = uVar6 << 3;
    if (0xfffffffffffffff < uVar6) {
      uVar7 = 0xffffffffffffffff;
    }
  }
  pvVar8 = operator_new__(uVar7);
  uVar7 = *(ulong *)(this + 0x10);
  *(void **)(this + 0x18) = pvVar8;
  if (uVar7 != 0) {
    lVar10 = 0;
    while( true ) {
      lVar11 = *(long *)(*(long *)(param_1 + 0x18) + lVar10 * 8);
      *(long *)((long)pvVar8 + lVar10 * 8) = lVar11;
      if (lVar11 != 0) {
        piVar3 = (int *)(lVar11 + 8);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar5) {
            *piVar3 = *piVar3 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        uVar7 = *(ulong *)(this + 0x10);
      }
      if (uVar7 <= lVar10 + 1U) break;
      lVar10 = lVar10 + 1;
      pvVar8 = *(void **)(this + 0x18);
    }
  }
  pvVar8 = operator_new__(0x60);
  lVar10 = 0;
  *(void **)(this + 0x20) = pvVar8;
  do {
    *(undefined8 *)((long)pvVar8 + lVar10 * 8) = 0;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0xc);
  lVar10 = 0;
  do {
    if (*(char **)(*(long *)(param_1 + 0x20) + lVar10) == (char *)0x0) {
      return;
    }
    sVar9 = strlen(*(char **)(*(long *)(param_1 + 0x20) + lVar10));
    lVar13 = *(long *)(this + 0x20);
    pvVar8 = operator_new__(sVar9 + 1);
    lVar12 = *(long *)(this + 0x20);
    lVar11 = *(long *)(param_1 + 0x20);
    *(void **)(lVar13 + lVar10) = pvVar8;
    puVar1 = (undefined8 *)(lVar11 + lVar10);
    puVar2 = (undefined8 *)(lVar12 + lVar10);
    lVar10 = lVar10 + 8;
    memcpy((void *)*puVar2,(void *)*puVar1,sVar9 + 1);
  } while (lVar10 != 0x60);
  return;
}

