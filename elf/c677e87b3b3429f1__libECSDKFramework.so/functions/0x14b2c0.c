// 功能：析构 Reader 对象。
// rea decompile_all
// name: Json::Reader::~Reader
// address: 0x14b2c0
// body: available
// range: 0x14b2c0-0x14b487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14b43c to 0x1360d0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::~Reader() */

void __thiscall Json::Reader::~Reader(Reader *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  
  if (*(Reader **)(this + 0xe8) != this + 0xf8) {
    operator_delete(*(Reader **)(this + 0xe8));
  }
  if (*(Reader **)(this + 0xa0) != this + 0xb0) {
    operator_delete(*(Reader **)(this + 0xa0));
  }
  lVar2 = *(long *)(this + 0x70);
  plVar4 = *(long **)(this + 0x78);
  plVar12 = *(long **)(this + 0x98);
  lVar10 = *(long *)(this + 0x60);
  lVar3 = *(long *)(this + 0x80);
  lVar11 = *(long *)(this + 0x88);
  plVar5 = plVar4;
  while (plVar5 = plVar5 + 1, plVar5 < plVar12) {
    lVar7 = *plVar5;
    lVar1 = lVar7 + 0x200;
    do {
      puVar9 = (undefined8 *)(lVar7 + 0x18);
      pvVar6 = (void *)(lVar7 + 0x28);
      lVar7 = lVar7 + 0x40;
      if ((void *)*puVar9 != pvVar6) {
        operator_delete((void *)*puVar9);
      }
    } while (lVar1 != lVar7);
  }
  if (plVar4 == plVar12) {
    while (lVar10 != lVar3) {
      puVar9 = (undefined8 *)(lVar10 + 0x18);
      pvVar6 = (void *)(lVar10 + 0x28);
      lVar10 = lVar10 + 0x40;
      if ((void *)*puVar9 != pvVar6) {
        operator_delete((void *)*puVar9);
      }
    }
  }
  else {
    while (lVar10 != lVar2) {
      puVar9 = (undefined8 *)(lVar10 + 0x18);
      pvVar6 = (void *)(lVar10 + 0x28);
      lVar10 = lVar10 + 0x40;
      if ((void *)*puVar9 != pvVar6) {
        operator_delete((void *)*puVar9);
      }
    }
    while (lVar3 != lVar11) {
      while( true ) {
        puVar9 = (undefined8 *)(lVar11 + 0x18);
        pvVar6 = (void *)(lVar11 + 0x28);
        lVar11 = lVar11 + 0x40;
        if ((void *)*puVar9 == pvVar6) break;
        operator_delete((void *)*puVar9);
        if (lVar3 == lVar11) goto LAB_0014b3b8;
      }
    }
  }
LAB_0014b3b8:
  pvVar6 = *(void **)(this + 0x50);
  if (pvVar6 != (void *)0x0) {
    lVar10 = *(long *)(this + 0x98);
    puVar9 = *(undefined8 **)(this + 0x78);
    if (*(undefined8 **)(this + 0x78) < (undefined8 *)(lVar10 + 8U)) {
      do {
        puVar8 = puVar9 + 1;
        operator_delete((void *)*puVar9);
        puVar9 = puVar8;
      } while (puVar8 < (undefined8 *)(lVar10 + 8U));
      pvVar6 = *(void **)(this + 0x50);
    }
    operator_delete(pvVar6);
  }
  pvVar6 = *(void **)this;
  if (pvVar6 == (void *)0x0) {
    return;
  }
  lVar10 = *(long *)(this + 0x48);
  puVar9 = *(undefined8 **)(this + 0x28);
  if (*(undefined8 **)(this + 0x28) < (undefined8 *)(lVar10 + 8U)) {
    do {
      puVar8 = puVar9 + 1;
      operator_delete((void *)*puVar9);
      puVar9 = puVar8;
    } while (puVar8 < (undefined8 *)(lVar10 + 8U));
    pvVar6 = *(void **)this;
  }
  operator_delete(pvVar6);
  return;
}

