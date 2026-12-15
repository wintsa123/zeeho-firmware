// 功能：析构 CMarkup 对象。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::~CMarkup
// address: 0x30d128
// body: available
// range: 0x30d128-0x30d24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30d228 to 0x1e6f40 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::~CMarkup() */

void __thiscall ECSDK_MARKUP::CMarkup::~CMarkup(CMarkup *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  SavedPosMap *this_00;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(this + 0x70);
  if (puVar6 == (undefined8 *)0x0) goto LAB_0030d190;
  plVar4 = (long *)*puVar6;
  if (plVar4 != (long *)0x0) {
    this_00 = (SavedPosMap *)*plVar4;
    if (this_00 != (SavedPosMap *)0x0) {
      do {
        SavedPosMap::~SavedPosMap(this_00);
        operator_delete(this_00);
        plVar4 = plVar4 + 1;
        this_00 = (SavedPosMap *)*plVar4;
      } while (this_00 != (SavedPosMap *)0x0);
      plVar4 = (long *)*puVar6;
      if (plVar4 == (long *)0x0) goto LAB_0030d184;
    }
    operator_delete__(plVar4);
  }
LAB_0030d184:
  operator_delete(puVar6);
LAB_0030d190:
  plVar4 = *(long **)(this + 0x78);
  if (plVar4 != (long *)0x0) {
    iVar2 = (int)plVar4[1];
    pvVar1 = (void *)*plVar4;
    if (-1 < iVar2 + -1) {
      lVar5 = 0;
      iVar3 = 0;
      do {
        puVar6 = (undefined8 *)((long)pvVar1 + lVar5);
        iVar3 = iVar3 + 1;
        lVar5 = lVar5 + 8;
        if ((void *)*puVar6 != (void *)0x0) {
          operator_delete__((void *)*puVar6);
          iVar2 = (int)plVar4[1];
          pvVar1 = (void *)*plVar4;
        }
      } while (iVar3 <= iVar2 + -1 >> 0x10);
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1);
    }
    operator_delete(plVar4);
  }
  if (*(CMarkup **)(this + 0x20) != this + 0x30) {
    operator_delete(*(CMarkup **)(this + 0x20));
  }
  if (*(CMarkup **)this == this + 0x10) {
    return;
  }
  operator_delete(*(CMarkup **)this);
  return;
}

