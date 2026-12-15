// 功能：功能未能确认；可见对 xChanged、yChanged 的调用。
// rea decompile_all
// name: QQuickItem::geometryChanged
// address: 0x2b6b6c
// body: available
// range: 0x2b6b6c-0x2b6cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::geometryChanged(QRectF const&, QRectF const&) */

void __thiscall QQuickItem::geometryChanged(QQuickItem *this,QRectF *param_1,QRectF *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  long local_8;
  
  lVar4 = *(long *)(this + 8);
  if (*(long *)(lVar4 + 0x88) != 0) {
    FUN_002acb08(*(undefined8 *)(*(long *)(lVar4 + 0x88) + 8));
  }
  uVar2 = (uint)(*(double *)param_1 != *(double *)param_2);
  if (*(double *)(param_1 + 8) != *(double *)(param_2 + 8)) {
    uVar2 = uVar2 | 2;
  }
  if (*(double *)(param_1 + 0x10) != *(double *)(param_2 + 0x10)) {
    uVar2 = uVar2 | 4;
  }
  if (*(double *)(param_1 + 0x18) != *(double *)(param_2 + 0x18)) {
    uVar2 = uVar2 | 8;
  }
  if (*(int *)(*(long *)(lVar4 + 0x90) + 4) != 0) {
    FUN_002bf028(&local_8,lVar4 + 0x90);
    puVar3 = (undefined8 *)(local_8 + *(long *)(local_8 + 0x10));
    puVar1 = (undefined8 *)FUN_002be46c(&local_8);
    for (; puVar1 != puVar3; puVar3 = puVar3 + 2) {
      if (((*(uint *)(puVar3 + 1) & 1) != 0) && ((uVar2 & *(uint *)((long)puVar3 + 0xc)) != 0)) {
        (**(code **)(*(long *)*puVar3 + 0x10))((long *)*puVar3,this,uVar2,param_2);
      }
    }
    FUN_002bea8c(&local_8);
  }
  if ((uVar2 & 1) != 0) {
    xChanged(this);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    yChanged(this);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    widthChanged(this);
  }
  if (uVar2 >> 3 != 0) {
    heightChanged(this);
  }
  return;
}

