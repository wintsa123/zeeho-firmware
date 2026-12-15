// 功能：QQmlDataBlob：添加 Dependency。
// rea decompile_all
// name: QQmlDataBlob::addDependency
// address: 0x2e5ad0
// body: available
// range: 0x2e5ad0-0x2e5c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDataBlob::addDependency(QQmlDataBlob*) */

void __thiscall QQmlDataBlob::addDependency(QQmlDataBlob *this,QQmlDataBlob *param_1)

{
  QQmlDataBlob *pQVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  QQmlDataBlob *local_8;
  
  if (param_1 == (QQmlDataBlob *)0x0) {
    return;
  }
  iVar3 = status(param_1);
  if (iVar3 == 5) {
    return;
  }
  iVar3 = status(param_1);
  if (iVar3 == 4) {
    return;
  }
  iVar3 = status(this);
  if (iVar3 == 5) {
    return;
  }
  iVar3 = status(this);
  if (iVar3 == 4) {
    return;
  }
  if ((char)this[99] < '\0') {
    return;
  }
  plVar9 = (long *)(*(long *)(this + 0x58) + *(long *)(*(long *)(this + 0x58) + 0x10));
  plVar4 = (long *)FUN_002e3dc0();
  while (plVar4 != plVar9) {
    local_8 = (QQmlDataBlob *)*plVar9;
    if (local_8 != (QQmlDataBlob *)0x0) {
      FUN_001c0a20(local_8 + 8);
    }
    plVar9 = plVar9 + 1;
    if (param_1 == local_8) {
      FUN_002ed704(&local_8);
      return;
    }
    FUN_002ed704(&local_8);
  }
  FUN_002ee2c4(this + 0x18,2);
  local_8 = param_1;
  FUN_001c0a20(param_1 + 8);
  iVar3 = *(int *)(*(long *)(this + 0x58) + 4);
  uVar8 = *(uint *)(*(long *)(this + 0x58) + 8);
  cVar2 = FUN_001bd1f8();
  uVar6 = iVar3 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar6 <= uVar8) goto LAB_002e5bdc;
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar8 < uVar6) << 3;
  }
  iVar3 = *(int *)(*(long *)(this + 0x58) + 4);
  if (uVar8 < uVar6) {
    uVar6 = iVar3 + 1;
  }
  else {
    uVar6 = *(uint *)(*(long *)(this + 0x58) + 8) & 0x7fffffff;
  }
  FUN_002ee8b8(this + 0x58,iVar3,uVar6,lVar7);
LAB_002e5bdc:
  lVar7 = *(long *)(this + 0x58);
  puVar5 = (undefined8 *)FUN_002e3dc0(lVar7);
  pQVar1 = local_8;
  if (puVar5 != (undefined8 *)0x0) {
    local_8 = (QQmlDataBlob *)0x0;
    *puVar5 = pQVar1;
  }
  *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
  FUN_002ed704(&local_8);
  cVar2 = FUN_001bd1f8(*(undefined8 *)(param_1 + 0x50));
  if (cVar2 == '\0') {
    puVar5 = (undefined8 *)QListData::append();
  }
  else {
    puVar5 = (undefined8 *)FUN_002eea84(param_1 + 0x50,0x7fffffff,1);
  }
  *puVar5 = this;
  return;
}

