// 功能：功能未能确认；可见对 setupBindings 的调用。
// rea decompile_all
// name: QQmlObjectCreator::populateDeferredProperties
// address: 0x31d230
// body: available
// range: 0x31d230-0x31d3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::populateDeferredProperties(QObject*, QQmlData::DeferredData*) */

bool __thiscall
QQmlObjectCreator::populateDeferredProperties
          (QQmlObjectCreator *this,QObject *param_1,DeferredData *param_2)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_18 [8];
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar7 = FUN_001c05e8(param_1,0);
  uVar8 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(this + 0x48) = uVar8;
  *(undefined8 *)(*(long *)(this + 0x58) + 8) = uVar8;
  FUN_002093d8(auStack_18,*(undefined8 *)(lVar7 + 0x78),0);
  uVar8 = FUN_00259ff8(param_1);
  uVar17 = *(undefined8 *)(this + 0x78);
  lVar1 = *(long *)(this + 0x18);
  lVar13 = *(long *)(this + 0x58);
  iVar3 = *(int *)(*(long *)(this + 0x20) + 0xc0);
  *(QObject **)(this + 0x78) = param_1;
  lVar15 = *(long *)(lVar1 + 8);
  *(long *)(lVar1 + 8) = lVar15 + (long)iVar3 * 8;
  for (lVar9 = 0; (int)lVar9 < iVar3; lVar9 = lVar9 + 1) {
    *(undefined8 *)(lVar15 + lVar9 * 8) = 0;
  }
  *(long *)(lVar13 + 0x48) = lVar15;
  puVar10 = *(undefined8 **)(lVar1 + 8);
  *(undefined8 **)(lVar1 + 8) = puVar10 + 1;
  uVar18 = *(undefined8 *)(this + 0xf8);
  *puVar10 = 0;
  *(undefined8 **)(this + 0xf8) = puVar10;
  FUN_0031e5dc(this + 0xa8,auStack_18);
  uVar4 = *(undefined4 *)param_2;
  uVar5 = *(undefined4 *)(this + 0x90);
  uVar11 = *(undefined8 *)(*(long *)(this + 0x20) + 0x30);
  uVar14 = *(undefined8 *)(this + 0x70);
  *(QObject **)(this + 0x70) = param_1;
  *(undefined4 *)(this + 0x90) = uVar4;
  uVar12 = FUN_0020f8d8(uVar11);
  uVar11 = *(undefined8 *)(this + 0x98);
  uVar2 = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(this + 0x98) = uVar12;
  *(long *)(this + 0xa0) = lVar7;
  uVar16 = *(undefined8 *)(this + 0x80);
  *(QObject **)(this + 0x80) = param_1;
  uVar12 = *(undefined8 *)(this + 0xb0);
  *(undefined8 *)(this + 0xb0) = uVar8;
  setupBindings(this,true);
  *(undefined8 *)(this + 0x80) = uVar16;
  *(undefined8 *)(this + 0x70) = uVar14;
  *(undefined4 *)(this + 0x90) = uVar5;
  *(undefined8 *)(this + 0x98) = uVar11;
  *(undefined8 *)(this + 0xa0) = uVar2;
  *(undefined8 *)(this + 0xb0) = uVar12;
  FUN_0031e5dc(this + 0xa8,auStack_18);
  local_8 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x78) = uVar17;
  *(undefined8 *)(this + 0xf8) = uVar18;
  *(undefined8 **)(param_2 + 8) = &QHashData::shared_null;
  local_10 = &QHashData::shared_null;
  FUN_0031e644();
  FUN_0031e644(&local_10);
  *(undefined4 *)(this + 8) = 3;
  iVar3 = *(int *)(*(long *)this + 0xc);
  iVar6 = *(int *)(*(long *)this + 8);
  *(long *)(lVar1 + 8) = lVar15;
  FUN_001d62d8(auStack_18);
  return iVar3 == iVar6;
}

