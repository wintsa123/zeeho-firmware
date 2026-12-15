// 功能：QQuickItemPrivate：添加 ItemChangeListener。
// rea decompile_all
// name: QQuickItemPrivate::addItemChangeListener
// address: 0x2b7928
// body: available
// range: 0x2b7928-0x2b79eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::addItemChangeListener(QQuickItemChangeListener*,
   QFlags<QQuickItemPrivate::ChangeType>) */

void __thiscall
QQuickItemPrivate::addItemChangeListener
          (QQuickItemPrivate *this,undefined8 param_1,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  iVar1 = *(int *)(*(long *)(this + 0x90) + 4);
  uVar6 = *(uint *)(*(long *)(this + 0x90) + 8);
  cVar2 = FUN_00229bf8();
  uVar4 = iVar1 + 1;
  uVar6 = uVar6 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar4 <= uVar6) goto LAB_002b7970;
    lVar5 = 8;
  }
  else {
    lVar5 = (ulong)(uVar6 < uVar4) << 3;
  }
  iVar1 = *(int *)(*(long *)(this + 0x90) + 4);
  if (uVar6 < uVar4) {
    uVar4 = iVar1 + 1;
  }
  else {
    uVar4 = *(uint *)(*(long *)(this + 0x90) + 8) & 0x7fffffff;
  }
  FUN_002bf39c(this + 0x90,iVar1,uVar4,lVar5);
LAB_002b7970:
  lVar5 = *(long *)(this + 0x90);
  puVar3 = (undefined8 *)FUN_002afaa0(lVar5);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = param_1;
    *(undefined4 *)(puVar3 + 1) = param_3;
    *(undefined4 *)((long)puVar3 + 0xc) = 0xf;
  }
  *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 1;
  return;
}

