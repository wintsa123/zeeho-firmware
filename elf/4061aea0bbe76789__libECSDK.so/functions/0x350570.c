// 功能：析构 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::~_Impl
// address: 0x350570
// body: available
// range: 0x350570-0x3506d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x350680 to 0x1e5530 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003506b4) */
/* WARNING: Removing unreachable block (ram,0x003506a4) */
/* std::locale::_Impl::~_Impl() */

void __thiscall std::locale::_Impl::~_Impl(_Impl *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  
  pvVar6 = *(void **)(this + 8);
  if (pvVar6 != (void *)0x0) {
    uVar5 = *(ulong *)(this + 0x10);
    if (uVar5 != 0) {
      uVar7 = 0;
      do {
        plVar4 = *(long **)((long)pvVar6 + uVar7 * 8);
        if (plVar4 != (long *)0x0) {
          plVar1 = plVar4 + 1;
          do {
            lVar8 = *plVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar3) {
              *(int *)plVar1 = (int)lVar8 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)lVar8 == 1) {
                    /* try { // try from 0035068c to 0035068f has its CatchHandler @ 003506e0 */
            (**(code **)(*plVar4 + 8))();
          }
          pvVar6 = *(void **)(this + 8);
          uVar5 = *(ulong *)(this + 0x10);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
      if (pvVar6 == (void *)0x0) goto LAB_003505e4;
    }
    operator_delete__(pvVar6);
  }
LAB_003505e4:
  pvVar6 = *(void **)(this + 0x18);
  if (pvVar6 != (void *)0x0) {
    uVar5 = *(ulong *)(this + 0x10);
    if (uVar5 != 0) {
      uVar7 = 0;
      do {
        plVar4 = *(long **)((long)pvVar6 + uVar7 * 8);
        if (plVar4 != (long *)0x0) {
          plVar1 = plVar4 + 1;
          do {
            lVar8 = *plVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar3) {
              *(int *)plVar1 = (int)lVar8 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)lVar8 == 1) {
                    /* try { // try from 0035069c to 0035069f has its CatchHandler @ 003506d4 */
            (**(code **)(*plVar4 + 8))();
          }
          uVar5 = *(ulong *)(this + 0x10);
          pvVar6 = *(void **)(this + 0x18);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
      if (pvVar6 == (void *)0x0) goto LAB_00350644;
    }
    operator_delete__(pvVar6);
  }
LAB_00350644:
  pvVar6 = *(void **)(this + 0x20);
  lVar8 = 0;
  if (pvVar6 != (void *)0x0) {
    do {
      if (*(void **)((long)pvVar6 + lVar8) != (void *)0x0) {
        operator_delete__(*(void **)((long)pvVar6 + lVar8));
        pvVar6 = *(void **)(this + 0x20);
      }
      lVar8 = lVar8 + 8;
    } while (lVar8 != 0x60);
    if (pvVar6 != (void *)0x0) {
      operator_delete__(pvVar6);
      return;
    }
  }
  return;
}

