// 功能：功能未能确认；可见对 x_SetPos、operator_delete__ 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_ParseDoc
// address: 0x315bd8
// body: available
// range: 0x315bd8-0x315d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_ParseDoc() */

void __thiscall ECSDK_MARKUP::CMarkup::x_ParseDoc(CMarkup *this)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  SavedPosMap *this_00;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_8;
  
  x_SetPos(this,0,0,0);
  puVar6 = *(undefined8 **)(this + 0x70);
  plVar5 = (long *)*puVar6;
  if (plVar5 == (long *)0x0) goto LAB_00315c34;
  this_00 = (SavedPosMap *)*plVar5;
  if (this_00 == (SavedPosMap *)0x0) {
LAB_00315ca4:
    operator_delete__(plVar5);
  }
  else {
    do {
      SavedPosMap::~SavedPosMap(this_00);
      operator_delete(this_00);
      plVar5 = plVar5 + 1;
      this_00 = (SavedPosMap *)*plVar5;
    } while (this_00 != (SavedPosMap *)0x0);
    plVar5 = (long *)*puVar6;
    if (plVar5 != (long *)0x0) goto LAB_00315ca4;
  }
  *puVar6 = 0;
LAB_00315c34:
  *(undefined4 *)(this + 0x4c) = 1;
  iVar4 = (int)*(undefined8 *)(this + 8);
  iVar1 = iVar4 + 0x3f;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  x_AllocElemPos(this,(iVar1 >> 6) + 8);
  puVar6 = *(undefined8 **)**(undefined8 **)(this + 0x78);
  *(undefined4 *)(this + 0x50) = 0;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  if (iVar4 != 0) {
    local_20 = *(undefined8 *)this;
    local_18 = *(undefined4 *)(this + 0x60);
    local_30 = 0xffffffff00000000;
    local_28 = 0;
    local_8 = 0;
    uVar2 = x_ParseElem(this,0,(TokenPos *)&local_30);
    iVar1 = (int)uVar2;
    plVar5 = (long *)**(long **)(this + 0x78);
    lVar3 = *plVar5;
    *(int *)(lVar3 + 4) = iVar4;
    if (iVar1 < 1) {
      x_AddResult(this + 0x20,"no_root_element",0,0,0xffffffff);
    }
    else {
      *(int *)(lVar3 + 0x14) = iVar1;
      if (*(int *)(plVar5[iVar1 >> 0x10] + (uVar2 & 0xffff) * 0x20 + 0x18) != 0) {
        x_AddResult(this + 0x20,"root_has_sibling",0,0,0xffffffff);
      }
    }
  }
  x_SetPos(this,0,0,0);
  IsWellFormed(this);
  return;
}

