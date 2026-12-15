// 功能：QQuickItemPrivate：设置 ImplicitLayoutMirror。
// rea decompile_all
// name: QQuickItemPrivate::setImplicitLayoutMirror
// address: 0x2b36d8
// body: available
// range: 0x2b36d8-0x2b37bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::setImplicitLayoutMirror(bool, bool) */

void __thiscall
QQuickItemPrivate::setImplicitLayoutMirror(QQuickItemPrivate *this,bool param_1,bool param_2)

{
  bool bVar1;
  QQuickItemPrivate QVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  
  QVar2 = this[0xa3];
  if (!param_2) {
    param_2 = (bool)((byte)QVar2 >> 3 & 1);
  }
  if ((((byte)QVar2 >> 1 & 1) == 0) && (((byte)QVar2 >> 3 & 1) != 0)) {
    param_1 = (bool)((byte)QVar2 & 1);
  }
  if (((bool)((byte)this[0xa2] >> 7) == param_1) && ((bool)((byte)QVar2 >> 2 & 1) == param_2)) {
    return;
  }
  if (param_2 == false) {
    param_1 = false;
  }
  this[0xa3] = (QQuickItemPrivate)((byte)this[0xa3] & 0xf8 | (byte)this[0xa3] & 3 | param_2 << 2);
  this[0xa2] = (QQuickItemPrivate)((byte)this[0xa2] & 0x7f | param_1 << 7);
  if (((byte)QVar2 >> 1 & 1) != 0) {
    bVar1 = false;
    if (param_2 != false) {
      bVar1 = param_1;
    }
    setLayoutMirror(this,bVar1);
  }
  for (iVar6 = 0; iVar3 = FUN_00229c8c(this + 0xd8), iVar6 < iVar3; iVar6 = iVar6 + 1) {
    puVar4 = (undefined8 *)FUN_00229cc4(this + 0xd8,iVar6);
    lVar5 = FUN_002be390(*puVar4);
    if (lVar5 != 0) {
      setImplicitLayoutMirror
                (*(QQuickItemPrivate **)(lVar5 + 8),(bool)((byte)this[0xa2] >> 7),
                 (bool)((byte)this[0xa3] >> 2 & 1));
    }
  }
  return;
}

